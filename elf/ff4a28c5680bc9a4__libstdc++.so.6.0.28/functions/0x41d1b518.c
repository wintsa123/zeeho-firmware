// 功能：构造 directory_iterator 对象。
// 名称：directory_iterator
// 地址：0x41d1b518
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x41d1b72c) */
/* WARNING: Removing unreachable block (ram,0x41d1b754) */
/* std::filesystem::__cxx11::directory_iterator::directory_iterator(std::filesystem::__cxx11::path
   const&, std::filesystem::directory_options, std::error_code*) */

directory_iterator * __thiscall
std::filesystem::__cxx11::directory_iterator::directory_iterator
          (directory_iterator *this,path *param_1,uint param_3,int *param_4)

{
  int *piVar1;
  int iVar2;
  filesystem_error *pfVar3;
  bool bVar4;
  int *piVar5;
  allocator aaStack_8c [4];
  int local_88;
  int local_84;
  undefined1 *local_80 [2];
  undefined1 auStack_78 [16];
  DIR *local_68;
  uint *local_64;
  int local_60;
  uint local_5c;
  int iStack_58;
  int iStack_54;
  int iStack_50;
  _Impl *local_4c;
  uint *local_48;
  int local_44;
  uint local_40;
  int iStack_3c;
  int iStack_38;
  int iStack_34;
  _Impl *local_30;
  undefined1 local_2c;

  *(undefined4 *)this = 0;
  *(undefined4 *)(this + 4) = 0;
  local_88 = 0;
  local_84 = _V2::system_category();
  bVar4 = SUB41((param_3 & 3) >> 1,0);
  _Dir_base::_Dir_base((_Dir_base *)&local_68,*(char **)param_1,bVar4,(error_code *)&local_88);
  local_60 = 0;
  local_5c = local_5c & 0xffffff00;
  local_64 = &local_5c;
  path::_List::_List((_List *)&local_4c);
  local_44 = 0;
  local_40 = local_40 & 0xffffff00;
  local_48 = &local_40;
  path::_List::_List((_List *)&local_30);
  local_2c = 0;
  if (local_88 == 0) {
    path::operator=((path *)&local_64,param_1);
  }
  if (local_68 != (DIR *)0x0) {
    piVar1 = operator_new(0x4c);
    piVar1[1] = 1;
    piVar1[2] = 1;
    *piVar1 = (int)&PTR___Sp_counted_ptr_inplace_41d66f6c;
    piVar1[3] = (int)local_68;
    piVar1[4] = (int)(piVar1 + 6);
    local_68 = (DIR *)0x0;
    if (local_64 == &local_5c) {
      piVar1[6] = local_5c;
      piVar1[7] = iStack_58;
      piVar1[8] = iStack_54;
      piVar1[9] = iStack_50;
    }
    else {
      piVar1[4] = (int)local_64;
      piVar1[6] = local_5c;
    }
    piVar1[5] = local_60;
    piVar1[10] = (int)local_4c;
    local_60 = 0;
    local_5c = local_5c & 0xffffff00;
    local_4c = (_Impl *)0x0;
    local_64 = &local_5c;
    path::_M_split_cmpts((path *)&local_64);
    piVar1[0xb] = (int)(piVar1 + 0xd);
    if (local_48 == &local_40) {
      piVar1[0xd] = local_40;
      piVar1[0xe] = iStack_3c;
      piVar1[0xf] = iStack_38;
      piVar1[0x10] = iStack_34;
    }
    else {
      piVar1[0xb] = (int)local_48;
      piVar1[0xd] = local_40;
    }
    piVar1[0xc] = local_44;
    piVar1[0x11] = (int)local_30;
    local_44 = 0;
    local_40 = local_40 & 0xffffff00;
    local_30 = (_Impl *)0x0;
    local_48 = &local_40;
    path::_M_split_cmpts((path *)&local_48);
    *(undefined1 *)(piVar1 + 0x12) = local_2c;
    iVar2 = _Dir::advance((_Dir *)(piVar1 + 3),bVar4,(error_code *)&local_88);
    piVar5 = piVar1;
    if (iVar2 != 0) {
      piVar5 = *(int **)(this + 4);
      *(_Dir **)this = (_Dir *)(piVar1 + 3);
      *(int **)(this + 4) = piVar1;
      if (piVar5 == (int *)0x0) goto LAB_41d1b63c;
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
LAB_41d1b63c:
  if (param_4 == (int *)0x0) {
    if (local_88 != 0) {
      pfVar3 = (filesystem_error *)__cxa_allocate_exception(0x18);
      std::__cxx11::string::string<std::allocator<char>>
                ((string *)local_80,"directory iterator cannot open directory",aaStack_8c);
      filesystem_error::filesystem_error(pfVar3,(string *)local_80,param_1,local_88,local_84);
      if (local_80[0] != auStack_78) {
        operator_delete(local_80[0]);
      }
                    /* WARNING: Subroutine does not return */
      __cxa_throw(pfVar3,&filesystem_error::typeinfo,filesystem_error::~filesystem_error);
    }
  }
  else {
    *param_4 = local_88;
    param_4[1] = local_84;
  }
  if (local_30 != (_Impl *)0x0) {
    path::_List::_Impl_deleter::operator()((_Impl_deleter *)&local_30,local_30);
  }
  if (local_48 != &local_40) {
    operator_delete(local_48);
  }
  if (local_4c != (_Impl *)0x0) {
    path::_List::_Impl_deleter::operator()((_Impl_deleter *)&local_4c,local_4c);
  }
  if (local_64 != &local_5c) {
    operator_delete(local_64);
  }
  if (local_68 != (DIR *)0x0) {
    closedir(local_68);
  }
  return this;
}
