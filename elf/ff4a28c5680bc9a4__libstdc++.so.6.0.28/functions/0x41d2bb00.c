// 功能：构造 directory_iterator 对象。
// 名称：directory_iterator
// 地址：0x41d2bb00
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x41d2bda6) */
/* WARNING: Removing unreachable block (ram,0x41d2bd46) */
/* WARNING: Removing unreachable block (ram,0x41d2bdc6) */
/* WARNING: Removing unreachable block (ram,0x41d2be22) */
/* WARNING: Removing unreachable block (ram,0x41d2bdcc) */
/* WARNING: Removing unreachable block (ram,0x41d2bdd2) */
/* WARNING: Removing unreachable block (ram,0x41d2bdd8) */
/* WARNING: Removing unreachable block (ram,0x41d2bde6) */
/* WARNING: Removing unreachable block (ram,0x41d2bdec) */
/* WARNING: Removing unreachable block (ram,0x41d2be2e) */
/* WARNING: Removing unreachable block (ram,0x41d2bdf4) */
/* WARNING: Removing unreachable block (ram,0x41d2bdfa) */
/* WARNING: Removing unreachable block (ram,0x41d2be00) */
/* WARNING: Removing unreachable block (ram,0x41d2be06) */
/* WARNING: Removing unreachable block (ram,0x41d2be14) */
/* WARNING: Removing unreachable block (ram,0x41d2be1a) */
/* WARNING: Removing unreachable block (ram,0x41d2bc6e) */
/* WARNING: Removing unreachable block (ram,0x41d2bd3a) */
/* WARNING: Removing unreachable block (ram,0x41d2bdbe) */
/* WARNING: Removing unreachable block (ram,0x41d2bdb2) */
/* std::filesystem::directory_iterator::directory_iterator(std::filesystem::path const&,
   std::filesystem::directory_options, std::error_code*) */

directory_iterator * __thiscall
std::filesystem::directory_iterator::directory_iterator
          (directory_iterator *this,path *param_1,uint param_3,int *param_4)

{
  int *piVar1;
  int iVar2;
  filesystem_error *pfVar3;
  bool bVar4;
  int *piVar5;
  allocator aaStack_54 [4];
  undefined1 auStack_50 [4];
  int local_4c;
  int local_48;
  int local_44;
  DIR *local_40;
  int local_3c;
  _Impl *local_38;
  int local_34;
  _Impl *local_30;
  undefined1 local_2c;

  *(undefined4 *)this = 0;
  *(undefined4 *)(this + 4) = 0;
  local_48 = 0;
  local_44 = _V2::system_category();
  bVar4 = SUB41((param_3 & 3) >> 1,0);
  _Dir_base::_Dir_base((_Dir_base *)&local_40,*(char **)param_1,bVar4,(error_code *)&local_48);
  local_3c = 0x41d6af20;
  path::_List::_List((_List *)&local_38);
  local_34 = 0x41d6af20;
  path::_List::_List((_List *)&local_30);
  local_2c = 0;
  if (local_48 == 0) {
    path::operator=((path *)&local_3c,param_1);
  }
  if (local_40 != (DIR *)0x0) {
    piVar1 = operator_new(0x24);
    piVar1[1] = 1;
    piVar1[2] = 1;
    *piVar1 = (int)&PTR___Sp_counted_ptr_inplace_41d670b8;
    piVar1[3] = (int)local_40;
    piVar1[4] = local_3c;
    piVar1[5] = (int)local_38;
    DataMemoryBarrier(0x1b);
    local_38 = (_Impl *)0x0;
    local_40 = (DIR *)0x0;
    local_3c = 0x41d6af20;
    path::_M_split_cmpts((path *)&local_3c);
    piVar1[6] = local_34;
    piVar1[7] = (int)local_30;
    DataMemoryBarrier(0x1b);
    local_30 = (_Impl *)0x0;
    local_34 = 0x41d6af20;
    path::_M_split_cmpts((path *)&local_34);
    *(undefined1 *)(piVar1 + 8) = local_2c;
    iVar2 = _Dir::advance((_Dir *)(piVar1 + 3),bVar4,(error_code *)&local_48);
    piVar5 = piVar1;
    if (iVar2 != 0) {
      piVar5 = *(int **)(this + 4);
      *(_Dir **)this = (_Dir *)(piVar1 + 3);
      *(int **)(this + 4) = piVar1;
      if (piVar5 == (int *)0x0) goto LAB_41d2bc24;
    }
    piVar1 = piVar5 + 1;
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(piVar1);
      iVar2 = *piVar1;
      bVar4 = (bool)hasExclusiveAccess(piVar1);
    } while (!bVar4);
    *piVar1 = iVar2 + -1;
    DataMemoryBarrier(0x1b);
    if (iVar2 == 1) {
      (**(code **)(*piVar5 + 8))(piVar5);
      piVar1 = piVar5 + 2;
      DataMemoryBarrier(0x1b);
      do {
        ExclusiveAccess(piVar1);
        iVar2 = *piVar1;
        bVar4 = (bool)hasExclusiveAccess(piVar1);
      } while (!bVar4);
      *piVar1 = iVar2 + -1;
      DataMemoryBarrier(0x1b);
      if (iVar2 == 1) {
        (**(code **)(*piVar5 + 0xc))(piVar5);
      }
    }
  }
LAB_41d2bc24:
  if (param_4 == (int *)0x0) {
    if (local_48 != 0) {
      pfVar3 = (filesystem_error *)__cxa_allocate_exception(0x18);
      std::string::string((string *)&local_4c,"directory iterator cannot open directory",aaStack_54)
      ;
      filesystem_error::filesystem_error(pfVar3,(string *)&local_4c,param_1,local_48,local_44);
      if ((undefined1 *)(local_4c + -0xc) != std::string::_Rep::_S_empty_rep_storage) {
        FUN_41c9a05c((undefined1 *)(local_4c + -0xc),auStack_50);
      }
                    /* WARNING: Subroutine does not return */
      __cxa_throw(pfVar3,&filesystem_error::typeinfo,filesystem_error::~filesystem_error);
    }
  }
  else {
    *param_4 = local_48;
    param_4[1] = local_44;
  }
  if (local_30 != (_Impl *)0x0) {
    path::_List::_Impl_deleter::operator()((_Impl_deleter *)&local_30,local_30);
  }
  if ((allocator *)(local_34 + -0xc) != (allocator *)std::string::_Rep::_S_empty_rep_storage) {
    piVar5 = (int *)(local_34 + -4);
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(piVar5);
      iVar2 = *piVar5;
      bVar4 = (bool)hasExclusiveAccess(piVar5);
    } while (!bVar4);
    *piVar5 = iVar2 + -1;
    DataMemoryBarrier(0x1b);
    if (iVar2 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_34 + -0xc));
    }
  }
  if (local_38 != (_Impl *)0x0) {
    path::_List::_Impl_deleter::operator()((_Impl_deleter *)&local_38,local_38);
  }
  if ((allocator *)(local_3c + -0xc) != (allocator *)std::string::_Rep::_S_empty_rep_storage) {
    piVar5 = (int *)(local_3c + -4);
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(piVar5);
      iVar2 = *piVar5;
      bVar4 = (bool)hasExclusiveAccess(piVar5);
    } while (!bVar4);
    *piVar5 = iVar2 + -1;
    DataMemoryBarrier(0x1b);
    if (iVar2 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_3c + -0xc));
    }
  }
  if (local_40 != (DIR *)0x0) {
    closedir(local_40);
  }
  return this;
}
