// 功能：功能未能确认；可见对 syscall、driver_get_log_level 的调用。
// rea decompile_all
// name: FUN_001df098
// address: 0x1df098
// body: available
// range: 0x1df098-0x1dfabf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 0dd2eb805c812b9d4cfce04aad6fc47c7580edb26043d3e2dcc54c9c98c1d3be
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_001df098(uint *param_1)

{
  uint uVar1;
  byte bVar2;
  short sVar3;
  uint uVar4;
  FILE *pFVar5;
  __suseconds_t _Var6;
  char cVar7;
  undefined1 uVar8;
  int iVar9;
  long lVar10;
  tm *ptVar11;
  long lVar12;
  char *param5;
  ulong uVar13;
  ulong uVar14;
  uint *puVar15;
  char *in_stack_fffffffffffffd58;
  undefined4 uVar16;
  undefined4 uVar17;
  char local_230 [8];
  timeval tStack_228;
  char local_218 [24];
  char acStack_200 [512];
  
  pFVar5 = _stdout;
  uVar1 = *param_1;
  lVar10 = syscall(0xb2);
  iVar9 = fprintf(pFVar5,"[%s-D] %04d nvm patch,type:0x%x,length:%d%s","gocserial",(int)lVar10,
                  (uint)(byte)*param_1,*param_1 >> 8,"\n");
  iVar9 = driver_get_log_level(iVar9);
  uVar16 = (undefined4)((ulong)in_stack_fffffffffffffd58 >> 0x20);
  if ((1 < iVar9) && (func_printf_file != (code *)0x0)) {
    memset(acStack_200,0,0x200);
    local_218[0] = '\0';
    local_218[1] = '\0';
    local_218[2] = '\0';
    local_218[3] = '\0';
    local_218[4] = '\0';
    local_218[5] = '\0';
    local_218[6] = '\0';
    local_218[7] = '\0';
    local_218[8] = '\0';
    local_218[9] = '\0';
    local_218[10] = '\0';
    local_218[0xb] = '\0';
    local_218[0xc] = '\0';
    local_218[0xd] = '\0';
    local_218[0xe] = '\0';
    local_218[0xf] = '\0';
    local_218[0x10] = '\0';
    local_218[0x11] = '\0';
    local_218[0x12] = '\0';
    local_218[0x13] = '\0';
    gettimeofday(&tStack_228,(__timezone_ptr_t)0x0);
    ptVar11 = localtime(&tStack_228.tv_sec);
    strftime(local_218,0x14,"%Y-%m-%d %T",ptVar11);
    _Var6 = tStack_228.tv_usec;
    lVar10 = syscall(0xb2);
    lVar12 = syscall(0xb2);
    in_stack_fffffffffffffd58 = (char *)CONCAT44(uVar16,*param_1 >> 8);
    snprintf(acStack_200,0x1ff,"%s.%ld %04d %04d %snvm patch,type:0x%x,length:%d",local_218,
             _Var6 / 1000,(int)lVar10,(int)lVar12,"goc  :",(uint)(byte)*param_1,*param_1 >> 8);
    (*func_printf_file)(acStack_200);
  }
  for (puVar15 = param_1 + 1; pFVar5 = _stdout,
      puVar15 < (uint *)((long)param_1 + (ulong)(uVar1 >> 8) + 4);
      puVar15 = (uint *)((long)puVar15 + (ulong)*(ushort *)((long)puVar15 + 2) + 0xc)) {
    lVar10 = syscall(0xb2);
    uVar4 = *puVar15;
    param5 = (char *)get_tag_name((ushort)uVar4);
    iVar9 = fprintf(pFVar5,"[%s-D] %04d %02x:%s,%d%s","gocserial",(int)lVar10,(uint)(ushort)uVar4,
                    param5,(uint)*(ushort *)((long)puVar15 + 2),"\n");
    iVar9 = driver_get_log_level(iVar9);
    if ((1 < iVar9) && (func_printf_file != (code *)0x0)) {
      memset(acStack_200,0,0x200);
      local_218[0] = '\0';
      local_218[1] = '\0';
      local_218[2] = '\0';
      local_218[3] = '\0';
      local_218[4] = '\0';
      local_218[5] = '\0';
      local_218[6] = '\0';
      local_218[7] = '\0';
      local_218[8] = '\0';
      local_218[9] = '\0';
      local_218[10] = '\0';
      local_218[0xb] = '\0';
      local_218[0xc] = '\0';
      local_218[0xd] = '\0';
      local_218[0xe] = '\0';
      local_218[0xf] = '\0';
      local_218[0x10] = '\0';
      local_218[0x11] = '\0';
      local_218[0x12] = '\0';
      local_218[0x13] = '\0';
      gettimeofday(&tStack_228,(__timezone_ptr_t)0x0);
      ptVar11 = localtime(&tStack_228.tv_sec);
      strftime(local_218,0x14,"%Y-%m-%d %T",ptVar11);
      _Var6 = tStack_228.tv_usec;
      lVar10 = syscall(0xb2);
      lVar12 = syscall(0xb2);
      uVar4 = *puVar15;
      in_stack_fffffffffffffd58 = (char *)get_tag_name((ushort)uVar4);
      snprintf(acStack_200,0x1ff,"%s.%ld %04d %04d %s%02x:%s,%d",local_218,_Var6 / 1000,(int)lVar10,
               (int)lVar12,"goc  :",(uint)(ushort)uVar4,in_stack_fffffffffffffd58,
               (uint)*(ushort *)((long)puVar15 + 2));
      (*func_printf_file)(acStack_200);
    }
    pFVar5 = _stdout;
    uVar16 = (undefined4)((ulong)in_stack_fffffffffffffd58 >> 0x20);
    sVar3 = (short)*puVar15;
    if (sVar3 == 2) {
      local_230[0] = '\0';
      local_230[1] = '\0';
      local_230[2] = '\0';
      local_230[3] = '\0';
      local_230[4] = '\0';
      local_230[5] = '\0';
      cVar7 = patch_qcom_get_addr_from_file(local_230);
      if (cVar7 != '\0') {
        for (iVar9 = 0; iVar9 < 6; iVar9 = iVar9 + 1) {
          *(char *)((long)puVar15 + (long)iVar9 + 0xc) = local_218[(long)(5 - iVar9) + -0x18];
        }
      }
      pFVar5 = _stdout;
      lVar10 = syscall(0xb2);
      uVar17 = 0;
      in_stack_fffffffffffffd58 = (char *)CONCAT44(uVar16,(uint)*(byte *)((long)puVar15 + 0x11));
      iVar9 = fprintf(pFVar5,"[%s-D] %04d nvm BD_ADDR %02X:%02X:%02X:%02X:%02X:%02X%s","gocserial",
                      (int)lVar10,(uint)(byte)puVar15[3],(uint)*(byte *)((long)puVar15 + 0xd),
                      (uint)*(byte *)((long)puVar15 + 0xe),(uint)*(byte *)((long)puVar15 + 0xf),
                      (uint)(byte)puVar15[4],(uint)*(byte *)((long)puVar15 + 0x11),"\n");
      iVar9 = driver_get_log_level(iVar9);
      uVar16 = (undefined4)((ulong)in_stack_fffffffffffffd58 >> 0x20);
      if ((1 < iVar9) && (func_printf_file != (code *)0x0)) {
        memset(acStack_200,0,0x200);
        local_218[0] = '\0';
        local_218[1] = '\0';
        local_218[2] = '\0';
        local_218[3] = '\0';
        local_218[4] = '\0';
        local_218[5] = '\0';
        local_218[6] = '\0';
        local_218[7] = '\0';
        local_218[8] = '\0';
        local_218[9] = '\0';
        local_218[10] = '\0';
        local_218[0xb] = '\0';
        local_218[0xc] = '\0';
        local_218[0xd] = '\0';
        local_218[0xe] = '\0';
        local_218[0xf] = '\0';
        local_218[0x10] = '\0';
        local_218[0x11] = '\0';
        local_218[0x12] = '\0';
        local_218[0x13] = '\0';
        gettimeofday(&tStack_228,(__timezone_ptr_t)0x0);
        ptVar11 = localtime(&tStack_228.tv_sec);
        strftime(local_218,0x14,"%Y-%m-%d %T",ptVar11);
        _Var6 = tStack_228.tv_usec;
        uVar13 = syscall(0xb2);
        uVar14 = syscall(0xb2);
        in_stack_fffffffffffffd58 = (char *)CONCAT44(uVar16,(uint)*(byte *)((long)puVar15 + 0xd));
        snprintf(acStack_200,0x1ff,"%s.%ld %04d %04d %snvm BD_ADDR %02X:%02X:%02X:%02X:%02X:%02X",
                 local_218,_Var6 / 1000,uVar13 & 0xffffffff,uVar14 & 0xffffffff,"goc  :",
                 (uint)(byte)puVar15[3],in_stack_fffffffffffffd58,
                 CONCAT44(uVar17,(uint)*(byte *)((long)puVar15 + 0xe)),
                 (uint)*(byte *)((long)puVar15 + 0xf),(uint)(byte)puVar15[4],
                 (uint)*(byte *)((long)puVar15 + 0x11));
        (*func_printf_file)(acStack_200);
      }
    }
    else if (sVar3 == 0x11) {
      *(undefined1 *)((long)puVar15 + 0xd) = 1;
      driver_get_baudrate();
      uVar8 = FUN_001ddc80();
      *(undefined1 *)((long)puVar15 + 0xe) = uVar8;
    }
    else if (sVar3 == 0x2c) {
      lVar10 = syscall(0xb2);
      iVar9 = fprintf(pFVar5,"[%s-D] %04d nvm sco_route:0x%x,%d%s","gocserial",(int)lVar10,
                      (uint)(byte)puVar15[3],enable_i2s,"\n");
      iVar9 = driver_get_log_level(iVar9);
      uVar16 = (undefined4)((ulong)in_stack_fffffffffffffd58 >> 0x20);
      if ((1 < iVar9) && (func_printf_file != (code *)0x0)) {
        memset(acStack_200,0,0x200);
        local_218[0] = '\0';
        local_218[1] = '\0';
        local_218[2] = '\0';
        local_218[3] = '\0';
        local_218[4] = '\0';
        local_218[5] = '\0';
        local_218[6] = '\0';
        local_218[7] = '\0';
        local_218[8] = '\0';
        local_218[9] = '\0';
        local_218[10] = '\0';
        local_218[0xb] = '\0';
        local_218[0xc] = '\0';
        local_218[0xd] = '\0';
        local_218[0xe] = '\0';
        local_218[0xf] = '\0';
        local_218[0x10] = '\0';
        local_218[0x11] = '\0';
        local_218[0x12] = '\0';
        local_218[0x13] = '\0';
        gettimeofday(&tStack_228,(__timezone_ptr_t)0x0);
        ptVar11 = localtime(&tStack_228.tv_sec);
        strftime(local_218,0x14,"%Y-%m-%d %T",ptVar11);
        _Var6 = tStack_228.tv_usec;
        lVar10 = syscall(0xb2);
        lVar12 = syscall(0xb2);
        in_stack_fffffffffffffd58 = (char *)CONCAT44(uVar16,enable_i2s);
        snprintf(acStack_200,0x1ff,"%s.%ld %04d %04d %snvm sco_route:0x%x,%d",local_218,_Var6 / 1000
                 ,(int)lVar10,(int)lVar12,"goc  :",(uint)(byte)puVar15[3],enable_i2s);
        (*func_printf_file)(acStack_200);
      }
      pFVar5 = _stderr;
      if (enable_i2s == 0) {
        *(undefined1 *)(puVar15 + 3) = 0x2f;
      }
      else {
        lVar10 = syscall(0xb2);
        iVar9 = fprintf(pFVar5,"[%s-E] %04d pre clk:%x%s","gocserial",(int)lVar10,
                        (uint)*(ushort *)((long)puVar15 + 0x12),"\n");
        iVar9 = driver_get_log_level(iVar9);
        if ((0 < iVar9) && (func_printf_file != (code *)0x0)) {
          memset(acStack_200,0,0x200);
          local_218[0] = '\0';
          local_218[1] = '\0';
          local_218[2] = '\0';
          local_218[3] = '\0';
          local_218[4] = '\0';
          local_218[5] = '\0';
          local_218[6] = '\0';
          local_218[7] = '\0';
          local_218[8] = '\0';
          local_218[9] = '\0';
          local_218[10] = '\0';
          local_218[0xb] = '\0';
          local_218[0xc] = '\0';
          local_218[0xd] = '\0';
          local_218[0xe] = '\0';
          local_218[0xf] = '\0';
          local_218[0x10] = '\0';
          local_218[0x11] = '\0';
          local_218[0x12] = '\0';
          local_218[0x13] = '\0';
          gettimeofday(&tStack_228,(__timezone_ptr_t)0x0);
          ptVar11 = localtime(&tStack_228.tv_sec);
          strftime(local_218,0x14,"%Y-%m-%d %T",ptVar11);
          _Var6 = tStack_228.tv_usec;
          lVar10 = syscall(0xb2);
          lVar12 = syscall(0xb2);
          snprintf(acStack_200,0x1ff,"%s.%ld %04d %04d %spre clk:%x",local_218,_Var6 / 1000,
                   (int)lVar10,(int)lVar12,"goc  :",(uint)*(ushort *)((long)puVar15 + 0x12));
          (*func_printf_file)(acStack_200);
        }
        *(undefined1 *)(puVar15 + 3) = 0x6f;
        *(undefined2 *)((long)puVar15 + 0x12) = 0x500;
        *(undefined1 *)(puVar15 + 5) = 0x1f;
        *(undefined1 *)((long)puVar15 + 0x15) = 0x44;
        pFVar5 = _stderr;
        lVar10 = syscall(0xb2);
        bVar2 = *(byte *)((long)puVar15 + 0x15);
        in_stack_fffffffffffffd58 = (char *)0x0;
        iVar9 = fprintf(pFVar5,"[%s-E] %04d frame sync:%d,role:%d,new clk:%d,fdiv:%d,invert:%d%s",
                        "gocserial",(int)lVar10,bVar2 & 0xf,bVar2 >> 4 & 1,
                        (uint)*(ushort *)((long)puVar15 + 0x12),(uint)(byte)puVar15[5],
                        (uint)(bVar2 >> 5),"\n");
        iVar9 = driver_get_log_level(iVar9);
        uVar16 = (undefined4)((ulong)in_stack_fffffffffffffd58 >> 0x20);
        if ((0 < iVar9) && (func_printf_file != (code *)0x0)) {
          memset(acStack_200,0,0x200);
          local_218[0] = '\0';
          local_218[1] = '\0';
          local_218[2] = '\0';
          local_218[3] = '\0';
          local_218[4] = '\0';
          local_218[5] = '\0';
          local_218[6] = '\0';
          local_218[7] = '\0';
          local_218[8] = '\0';
          local_218[9] = '\0';
          local_218[10] = '\0';
          local_218[0xb] = '\0';
          local_218[0xc] = '\0';
          local_218[0xd] = '\0';
          local_218[0xe] = '\0';
          local_218[0xf] = '\0';
          local_218[0x10] = '\0';
          local_218[0x11] = '\0';
          local_218[0x12] = '\0';
          local_218[0x13] = '\0';
          gettimeofday(&tStack_228,(__timezone_ptr_t)0x0);
          ptVar11 = localtime(&tStack_228.tv_sec);
          strftime(local_218,0x14,"%Y-%m-%d %T",ptVar11);
          _Var6 = tStack_228.tv_usec;
          lVar10 = syscall(0xb2);
          lVar12 = syscall(0xb2);
          bVar2 = *(byte *)((long)puVar15 + 0x15);
          in_stack_fffffffffffffd58 =
               (char *)(CONCAT44(uVar16,(uint)(bVar2 >> 4)) & 0xffffffff00000001);
          snprintf(acStack_200,0x1ff,
                   "%s.%ld %04d %04d %sframe sync:%d,role:%d,new clk:%d,fdiv:%d,invert:%d",local_218
                   ,_Var6 / 1000,(int)lVar10,(int)lVar12,"goc  :",bVar2 & 0xf,
                   (int)in_stack_fffffffffffffd58,(uint)*(ushort *)((long)puVar15 + 0x12),
                   (uint)(byte)puVar15[5],(uint)(bVar2 >> 5));
          (*func_printf_file)(acStack_200);
        }
      }
      pFVar5 = _stdout;
      lVar10 = syscall(0xb2);
      iVar9 = fprintf(pFVar5,"[%s-D] %04d modified sco_route:0x%x%s","gocserial",(int)lVar10,
                      (uint)(byte)puVar15[3],"\n");
      iVar9 = driver_get_log_level(iVar9);
      if ((1 < iVar9) && (func_printf_file != (code *)0x0)) {
        memset(acStack_200,0,0x200);
        local_218[0] = '\0';
        local_218[1] = '\0';
        local_218[2] = '\0';
        local_218[3] = '\0';
        local_218[4] = '\0';
        local_218[5] = '\0';
        local_218[6] = '\0';
        local_218[7] = '\0';
        local_218[8] = '\0';
        local_218[9] = '\0';
        local_218[10] = '\0';
        local_218[0xb] = '\0';
        local_218[0xc] = '\0';
        local_218[0xd] = '\0';
        local_218[0xe] = '\0';
        local_218[0xf] = '\0';
        local_218[0x10] = '\0';
        local_218[0x11] = '\0';
        local_218[0x12] = '\0';
        local_218[0x13] = '\0';
        gettimeofday(&tStack_228,(__timezone_ptr_t)0x0);
        ptVar11 = localtime(&tStack_228.tv_sec);
        strftime(local_218,0x14,"%Y-%m-%d %T",ptVar11);
        _Var6 = tStack_228.tv_usec;
        lVar10 = syscall(0xb2);
        lVar12 = syscall(0xb2);
        snprintf(acStack_200,0x1ff,"%s.%ld %04d %04d %smodified sco_route:0x%x",local_218,
                 _Var6 / 1000,(int)lVar10,(int)lVar12,"goc  :",(uint)(byte)puVar15[3]);
        (*func_printf_file)(acStack_200);
      }
    }
  }
  return;
}

