// 功能：功能未能确认；可见对 sdk_log_tag_print、allocOpen 的调用。
// rea decompile_all
// name: DiHandle::DiHandleInit
// address: 0x147e68
// body: available
// range: 0x147e68-0x14836f inclusive
// range: 0x148388-0x148397 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d29a177434d51c12654f4163b1e156f2c5abaf6926a75268ab243117ab51d388
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* DWARF original prototype: int DiHandleInit(DiHandle.conflict1 * this, int in_w, int in_h) */

int __thiscall DiHandle::DiHandleInit(DiHandle *this,int in_w,int in_h)

{
  aw_mem_list_head *paVar1;
  ulong uVar2;
  undefined4 uVar3;
  int iVar4;
  void *pvVar5;
  DiProcess *this_00;
  long lVar6;
  int in_h_local;
  int in_w_local;
  DiHandle_conflict1 *this_local;
  ion_buffer_node_conflict2 ibuf [16];
  paramStruct_t_conflict2 param_in;
  int ret;
  int i;
  
  if (this->mdiBuffer[0].addrVirY == 0) {
    this->mBuffInitFlag = 1;
    if ((this->mDiWidth == 0) || (in_w == this->mDiWidth)) {
      sdk_log_tag_print(4,&DAT_00157658,"(V) : ","DiHandle::DiHandleInit w=[%d] h=[%d]",in_w,in_h);
      this->mDiWidth = in_w;
      this->mDiHeight = in_h;
      memset(&param_in,0,0x60);
      iVar4 = allocOpen(1,&param_in,0);
      if (iVar4 < 0) {
        sdk_log_tag_print(1,&DAT_00157658,"(E) : ","open dma_ion failed\n");
        iVar4 = -1;
      }
      else {
        memset(&param_in,0,0x60);
        param_in.size = this->mDiWidth * this->mDiHeight * 3 >> 1;
        for (i = 0; i < 0x10; i = i + 1) {
          iVar4 = allocAlloc(1,&param_in,0);
          paVar1 = param_in.ion_buffer.i_list.aw_prev;
          if (iVar4 < 0) {
            sdk_log_tag_print(1,&DAT_00157658,"(E) : ","allocAlloc failed\n");
            return -1;
          }
          lVar6 = (long)i;
          ibuf[lVar6].i_list.aw_next = param_in.ion_buffer.i_list.aw_next;
          ibuf[lVar6].i_list.aw_prev = paVar1;
          uVar2 = param_in.ion_buffer.vir;
          ibuf[lVar6].phy = param_in.ion_buffer.phy;
          ibuf[lVar6].vir = uVar2;
          uVar2 = param_in.ion_buffer.user_virt;
          uVar3 = param_in.ion_buffer._36_4_;
          ibuf[lVar6].size = param_in.ion_buffer.size;
          *(undefined4 *)&ibuf[lVar6].field_0x24 = uVar3;
          ibuf[lVar6].user_virt = uVar2;
          ibuf[lVar6].fd_data = param_in.ion_buffer.fd_data;
          pvVar5 = malloc(0x38);
          this->mdiBuffer[i].overlay_info = pvVar5;
          memcpy(this->mdiBuffer[i].overlay_info,ibuf + i,0x38);
          this->mdiBuffer[i].addrVirY = ibuf[i].vir;
          this->mdiBuffer[i].addrPhyY = ibuf[i].phy;
          this->mdiBuffer[i].addrVirC = 0;
          this->mdiBuffer[i].addrPhyC = 0;
          memset((void *)this->mdiBuffer[i].addrVirY,0,(long)(this->mDiWidth * this->mDiHeight));
          memset((void *)(this->mdiBuffer[i].addrVirY + (long)(this->mDiWidth * this->mDiHeight)),
                 0x80,(long)(this->mDiWidth * this->mDiHeight >> 1));
          sdk_log_tag_print(5,&DAT_00157658,"(D) : ",
                            "mdiBuffer[%d]------allocAlloc dmafd----=%d\r\n",i,
                            *(undefined4 *)((long)this->mdiBuffer[i].overlay_info + 0x34));
          this->mdiBuffer[i].dmafd = *(int32_t *)((long)this->mdiBuffer[i].overlay_info + 0x34);
        }
        this_00 = operator_new(0x38);
                    /* try { // try from 001482c0 to 001482c3 has its CatchHandler @ 00148370 */
        DiProcess::DiProcess(this_00);
        this->mDiProcess = this_00;
        if (this->mDiProcess == (DiProcess *)0x0) {
          sdk_log_tag_print(1,&DAT_00157658,"(E) : ","new Diprocess failed\n");
        }
        else {
          iVar4 = DiProcess::init(this->mDiProcess);
          if (iVar4 == 0) {
            return 0;
          }
          sdk_log_tag_print(1,&DAT_00157658,"(E) : ","Diprocess init failed\n");
        }
        DiHandleUnInit(this);
        iVar4 = -1;
      }
    }
    else {
      sdk_log_tag_print(1,&DAT_00157658,"(E) : ","mDiWidth should not be change twice\n");
      iVar4 = -1;
    }
  }
  else {
    iVar4 = 0;
  }
  return iVar4;
}

