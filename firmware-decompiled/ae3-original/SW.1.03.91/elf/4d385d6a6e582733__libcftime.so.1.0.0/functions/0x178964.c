// 功能：向 CP 查询时间，成功且响应至少 9 字节时写入 8 字节时间值和归一化的标志。
// name: mmi::time::TimeManagerService::queryTimeFromCP
// address: 0x178964
// provider: Ghidra 12.2
// retry: typerecovery=off
// limitations: Stack references and inferred types are approximate; exception paths may be incomplete.
// pseudocode: provider-specific; not original source

/* mmi::time::TimeManagerService::queryTimeFromCP(mmi::time::TimeInfo&) */

undefined4 __thiscall
mmi::time::TimeManagerService::queryTimeFromCP(TimeManagerService *this,TimeInfo *param_1)

{
  undefined *puVar1;
  undefined4 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined1 auStack_48 [24];
  undefined1 auStack_30 [16];
  undefined1 auStack_20 [16];
  undefined8 local_10;
  undefined4 local_4;

  _mmi_vlog(6,PTR_LAB_001b0cc0,0x143,0x185120);
  uVar3 = std::__shared_ptr_access<mmi::cp::ICpManager,(__gnu_cxx::_Lock_policy)2,false,false>::
          operator->((__shared_ptr_access<mmi::cp::ICpManager,(__gnu_cxx::_Lock_policy)2,false,false>
                      *)((long)this + 0x50));
  uVar4 = *(undefined8 *)(*(undefined8 *)uVar3 + 0x60);
  std::shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>::shared_ptr
            ((shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>> *)
             ((long)register0x00000008 + 0xffffffffffffffe0));
                    /* try { // try from 001789e8 to 001789eb has its CatchHandler @ 00178b4c */
  (*(code *)uVar4)((long)register0x00000008 + 0xffffffffffffffd0,uVar3,3,0x60000011,
                   (long)register0x00000008 + 0xffffffffffffffe0,5000,0);
  std::shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>::~shared_ptr
            ((shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>> *)
             ((long)register0x00000008 + 0xffffffffffffffe0));
  std::vector<unsigned_char,std::allocator<unsigned_char>>::vector
            ((vector<unsigned_char,std::allocator<unsigned_char>> *)
             ((long)register0x00000008 + 0xffffffffffffffb8));
  uVar3 = std::
          __shared_ptr_access<mmi::utils::CFFuture<std::vector<unsigned_char,std::allocator<unsigned_char>>>,(__gnu_cxx::_Lock_policy)2,false,false>
          ::operator->((__shared_ptr_access<mmi::utils::CFFuture<std::vector<unsigned_char,std::allocator<unsigned_char>>>,(__gnu_cxx::_Lock_policy)2,false,false>
                        *)((long)register0x00000008 + 0xffffffffffffffd0));
                    /* try { // try from 00178a14 to 00178b17 has its CatchHandler @ 00178b60 */
  local_4 = utils::CFFuture<std::vector<unsigned_char,std::allocator<unsigned_char>>>::get
                      ((CFFuture<std::vector<unsigned_char,std::allocator<unsigned_char>>> *)uVar3,
                       (vector *)((long)register0x00000008 + 0xffffffffffffffb8));
  puVar1 = PTR_LAB_001b0cc0;
  uVar3 = mmi::mmi_strerror((mmi *)local_4);
  uVar4 = std::vector<unsigned_char,std::allocator<unsigned_char>>::size
                    ((vector<unsigned_char,std::allocator<unsigned_char>> *)
                     ((long)register0x00000008 + 0xffffffffffffffb8));
  _mmi_vlog(6,puVar1,0x14b,0x185130,uVar3,uVar4);
  if (local_4 == 0) {
    uVar3 = std::vector<unsigned_char,std::allocator<unsigned_char>>::size
                      ((vector<unsigned_char,std::allocator<unsigned_char>> *)
                       ((long)register0x00000008 + 0xffffffffffffffb8));
    if ((ulong)uVar3 < 9) {
      local_4 = 0xfffffff2;
    }
    else {
      local_10 = std::vector<unsigned_char,std::allocator<unsigned_char>>::data
                           ((vector<unsigned_char,std::allocator<unsigned_char>> *)
                            ((long)register0x00000008 + 0xffffffffffffffb8));
      *(undefined8 *)param_1 = *(undefined8 *)local_10;
      if (*(undefined1 *)(local_10 + 8) == 0) {
        *(undefined4 *)((long)param_1 + 8) = 0;
      }
      else if (*(undefined1 *)(local_10 + 8) == 1) {
        *(undefined4 *)((long)param_1 + 8) = 1;
      }
      else {
        _mmi_vlog(4,PTR_LAB_001b0cc0,0x154,0x185080,*(undefined1 *)(local_10 + 8));
        *(undefined4 *)((long)param_1 + 8) = 0;
      }
    }
  }
  uVar2 = local_4;
  std::vector<unsigned_char,std::allocator<unsigned_char>>::~vector
            ((vector<unsigned_char,std::allocator<unsigned_char>> *)
             ((long)register0x00000008 + 0xffffffffffffffb8));
  std::shared_ptr<mmi::utils::CFFuture<std::vector<unsigned_char,std::allocator<unsigned_char>>>>::
  ~shared_ptr((shared_ptr<mmi::utils::CFFuture<std::vector<unsigned_char,std::allocator<unsigned_char>>>>
               *)((long)register0x00000008 + 0xffffffffffffffd0));
  return uVar2;
}
