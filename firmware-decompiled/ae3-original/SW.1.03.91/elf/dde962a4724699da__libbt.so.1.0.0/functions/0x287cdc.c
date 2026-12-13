// 功能：vector：重新分配存储空间并插入元素。
// rea decompile_all
// name: std::vector<mmi::bt::BluetoothDevice,std::allocator<mmi::bt::BluetoothDevice>>::_M_realloc_insert<mmi::bt::BluetoothDevice_const&>
// address: 0x287cdc
// body: available
// range: 0x287cdc-0x287eaf inclusive
// range: 0x287f30-0x287f3b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: b01990a2a5bffad736acfe060adbad5e68663c8b4625323562a33e751873f7b9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* void std::vector<mmi::bt::BluetoothDevice, std::allocator<mmi::bt::BluetoothDevice>
   >::_M_realloc_insert<mmi::bt::BluetoothDevice
   const&>(__gnu_cxx::__normal_iterator<mmi::bt::BluetoothDevice*,
   std::vector<mmi::bt::BluetoothDevice, std::allocator<mmi::bt::BluetoothDevice> > >,
   mmi::bt::BluetoothDevice const&) */

void __thiscall
std::vector<mmi::bt::BluetoothDevice,std::allocator<mmi::bt::BluetoothDevice>>::
_M_realloc_insert<mmi::bt::BluetoothDevice_const&>
          (vector<mmi::bt::BluetoothDevice,std::allocator<mmi::bt::BluetoothDevice>> *this,
          undefined8 param_2,type *param_3)

{
  vector<mmi::bt::BluetoothDevice,std::allocator<mmi::bt::BluetoothDevice>> *pvVar1;
  BluetoothDevice *pBVar2;
  undefined8 *puVar3;
  allocator *paVar4;
  BluetoothDevice *pBVar5;
  undefined8 local_40;
  vector<mmi::bt::BluetoothDevice,std::allocator<mmi::bt::BluetoothDevice>> *local_38;
  undefined8 local_28;
  BluetoothDevice *local_20;
  long local_18;
  ulong local_10;
  BluetoothDevice *local_8;
  
  local_40 = param_2;
  local_38 = this;
  local_10 = _M_check_len(this,1,"vector::_M_realloc_insert");
  local_28 = begin(local_38);
  local_18 = __gnu_cxx::operator-((__normal_iterator *)&local_40,(__normal_iterator *)&local_28);
  local_20 = (BluetoothDevice *)
             _Vector_base<mmi::bt::BluetoothDevice,std::allocator<mmi::bt::BluetoothDevice>>::
             _M_allocate((_Vector_base<mmi::bt::BluetoothDevice,std::allocator<mmi::bt::BluetoothDevice>>
                          *)local_38,local_10);
  pvVar1 = local_38;
  pBVar5 = local_20 + local_18 * 0x48;
  local_8 = local_20;
  pBVar2 = forward<mmi::bt::BluetoothDevice_const&>(param_3);
                    /* try { // try from 00287d7c to 00287df3 has its CatchHandler @ 00287eb0 */
  allocator_traits<std::allocator<mmi::bt::BluetoothDevice>>::
  construct<mmi::bt::BluetoothDevice,mmi::bt::BluetoothDevice_const&>
            ((allocator *)pvVar1,pBVar5,pBVar2);
  local_8 = (BluetoothDevice *)0x0;
  pBVar5 = *(BluetoothDevice **)local_38;
  puVar3 = (undefined8 *)
           __gnu_cxx::
           __normal_iterator<mmi::bt::BluetoothDevice*,std::vector<mmi::bt::BluetoothDevice,std::allocator<mmi::bt::BluetoothDevice>>>
           ::base((__normal_iterator<mmi::bt::BluetoothDevice*,std::vector<mmi::bt::BluetoothDevice,std::allocator<mmi::bt::BluetoothDevice>>>
                   *)&local_40);
  pBVar2 = (BluetoothDevice *)*puVar3;
  paVar4 = (allocator *)
           _Vector_base<mmi::bt::BluetoothDevice,std::allocator<mmi::bt::BluetoothDevice>>::
           _M_get_Tp_allocator((_Vector_base<mmi::bt::BluetoothDevice,std::allocator<mmi::bt::BluetoothDevice>>
                                *)local_38);
  local_8 = __uninitialized_move_if_noexcept_a<mmi::bt::BluetoothDevice*,mmi::bt::BluetoothDevice*,std::allocator<mmi::bt::BluetoothDevice>>
                      (pBVar5,pBVar2,local_20,paVar4);
  local_8 = local_8 + 0x48;
  puVar3 = (undefined8 *)
           __gnu_cxx::
           __normal_iterator<mmi::bt::BluetoothDevice*,std::vector<mmi::bt::BluetoothDevice,std::allocator<mmi::bt::BluetoothDevice>>>
           ::base((__normal_iterator<mmi::bt::BluetoothDevice*,std::vector<mmi::bt::BluetoothDevice,std::allocator<mmi::bt::BluetoothDevice>>>
                   *)&local_40);
  pBVar5 = (BluetoothDevice *)*puVar3;
  pBVar2 = *(BluetoothDevice **)(local_38 + 8);
  paVar4 = (allocator *)
           _Vector_base<mmi::bt::BluetoothDevice,std::allocator<mmi::bt::BluetoothDevice>>::
           _M_get_Tp_allocator((_Vector_base<mmi::bt::BluetoothDevice,std::allocator<mmi::bt::BluetoothDevice>>
                                *)local_38);
  local_8 = __uninitialized_move_if_noexcept_a<mmi::bt::BluetoothDevice*,mmi::bt::BluetoothDevice*,std::allocator<mmi::bt::BluetoothDevice>>
                      (pBVar5,pBVar2,local_8,paVar4);
  pBVar5 = *(BluetoothDevice **)local_38;
  pBVar2 = *(BluetoothDevice **)(local_38 + 8);
  paVar4 = (allocator *)
           _Vector_base<mmi::bt::BluetoothDevice,std::allocator<mmi::bt::BluetoothDevice>>::
           _M_get_Tp_allocator((_Vector_base<mmi::bt::BluetoothDevice,std::allocator<mmi::bt::BluetoothDevice>>
                                *)local_38);
  _Destroy<mmi::bt::BluetoothDevice*,mmi::bt::BluetoothDevice>(pBVar5,pBVar2,paVar4);
  _Vector_base<mmi::bt::BluetoothDevice,std::allocator<mmi::bt::BluetoothDevice>>::_M_deallocate
            ((_Vector_base<mmi::bt::BluetoothDevice,std::allocator<mmi::bt::BluetoothDevice>> *)
             local_38,*(BluetoothDevice **)local_38,
             (*(long *)(local_38 + 0x10) - *(long *)local_38 >> 3) * -0x71c71c71c71c71c7);
  *(BluetoothDevice **)local_38 = local_20;
  *(BluetoothDevice **)(local_38 + 8) = local_8;
  *(BluetoothDevice **)(local_38 + 0x10) = local_20 + local_10 * 0x48;
  return;
}

