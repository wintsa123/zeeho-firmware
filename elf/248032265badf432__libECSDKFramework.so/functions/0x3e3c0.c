// 功能：AEvent：设置 Int32。
// 名称：setInt32
// 地址：0x3e3c0
// 组件：libECSDKFramework.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x0003e540) */
/* WARNING: Removing unreachable block (ram,0x0003e4f2) */
/* WARNING: Removing unreachable block (ram,0x0003e4ce) */
/* WARNING: Removing unreachable block (ram,0x0003e59a) */
/* WARNING: Removing unreachable block (ram,0x0003e592) */
/* AEvent::setInt32(std::__cxx11::string const&, int) */

void __thiscall AEvent::setInt32(AEvent *this,string *param_1,int param_2)

{
  bool bVar1;
  code *pcVar2;
  int *piVar3;
  int *piVar4;
  int iVar5;
  uint __n;
  undefined1 *__src;
  uint local_6c;
  pair_conflict apStack_68 [8];
  int local_60;
  undefined4 local_5c;
  int *local_58;
  int *local_54;
  undefined4 local_50;
  uint *local_4c;
  uint local_48;
  uint local_44 [4];
  int local_34;
  undefined4 uStack_30;
  int *local_2c;
  int *local_28;
  undefined4 local_24;

  __n = *(uint *)(param_1 + 4);
  __src = *(undefined1 **)param_1;
  local_5c = 0;
  local_58 = (int *)0x0;
  local_54 = (int *)0x0;
  local_50 = 0;
  local_60 = param_2;
  local_4c = local_44;
  if (__src == (undefined1 *)0x0 && __n != 0) {
                    /* WARNING: Subroutine does not return */
    std::__throw_logic_error("basic_string::_M_construct null not valid");
  }
  local_6c = __n;
  if (__n < 0x10) {
    if (__n == 1) {
      local_44[0] = CONCAT31(local_44[0]._1_3_,*__src);
      goto LAB_0003e40c;
    }
    if (__n == 0) goto LAB_0003e40c;
  }
  else {
    local_4c = (uint *)std::__cxx11::string::_M_create((uint *)&local_4c,(uint)&local_6c);
    local_44[0] = local_6c;
  }
  memcpy(local_4c,__src,__n);
LAB_0003e40c:
  *(undefined1 *)((int)local_4c + local_6c) = 0;
  local_2c = local_58;
  local_34 = local_60;
  uStack_30 = local_5c;
  if (local_58 != (int *)0x0) {
    piVar4 = local_58 + 1;
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(piVar4);
      bVar1 = (bool)hasExclusiveAccess(piVar4);
    } while (!bVar1);
    *piVar4 = *piVar4 + 1;
    DataMemoryBarrier(0x1b);
  }
  local_28 = (int *)0x0;
  local_48 = local_6c;
  if (local_54 != (int *)0x0) {
    local_28 = (int *)(**(code **)(*local_54 + 0xc))();
  }
  local_24 = local_50;
  std::
  _Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,AEvent::Item>,std::_Select1st<std::pair<std::__cxx11::string_const,AEvent::Item>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,AEvent::Item>>>
  ::_M_emplace_unique<std::pair<std::__cxx11::string,AEvent::Item>>(apStack_68);
  if (local_28 != (int *)0x0) {
    (**(code **)(*local_28 + 4))();
  }
  piVar4 = local_2c;
  if (local_2c != (int *)0x0) {
    piVar3 = local_2c + 1;
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(piVar3);
      iVar5 = *piVar3;
      bVar1 = (bool)hasExclusiveAccess(piVar3);
    } while (!bVar1);
    *piVar3 = iVar5 + -1;
    DataMemoryBarrier(0x1b);
    if (iVar5 == 1) {
      if (*(code **)(*local_2c + 8) !=
          std::_Sp_counted_ptr<decltype(nullptr),(__gnu_cxx::_Lock_policy)2>::_M_dispose) {
        (**(code **)(*local_2c + 8))(local_2c);
      }
      piVar3 = piVar4 + 2;
      DataMemoryBarrier(0x1b);
      do {
        ExclusiveAccess(piVar3);
        iVar5 = *piVar3;
        bVar1 = (bool)hasExclusiveAccess(piVar3);
      } while (!bVar1);
      *piVar3 = iVar5 + -1;
      DataMemoryBarrier(0x1b);
      if (iVar5 == 1) {
        pcVar2 = *(code **)(*piVar4 + 0xc);
        if (pcVar2 == std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_destroy) {
          (**(code **)(*piVar4 + 4))(piVar4);
        }
        else {
          (*pcVar2)(piVar4);
        }
      }
    }
  }
  if (local_4c != local_44) {
    operator_delete(local_4c);
  }
  if (local_54 != (int *)0x0) {
    (**(code **)(*local_54 + 4))();
  }
  piVar4 = local_58;
  if (local_58 != (int *)0x0) {
    piVar3 = local_58 + 1;
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(piVar3);
      iVar5 = *piVar3;
      bVar1 = (bool)hasExclusiveAccess(piVar3);
    } while (!bVar1);
    *piVar3 = iVar5 + -1;
    DataMemoryBarrier(0x1b);
    if (iVar5 == 1) {
      if (*(code **)(*local_58 + 8) !=
          std::_Sp_counted_ptr<decltype(nullptr),(__gnu_cxx::_Lock_policy)2>::_M_dispose) {
        (**(code **)(*local_58 + 8))(local_58);
      }
      piVar3 = piVar4 + 2;
      DataMemoryBarrier(0x1b);
      do {
        ExclusiveAccess(piVar3);
        iVar5 = *piVar3;
        bVar1 = (bool)hasExclusiveAccess(piVar3);
      } while (!bVar1);
      *piVar3 = iVar5 + -1;
      DataMemoryBarrier(0x1b);
      if (iVar5 == 1) {
        pcVar2 = *(code **)(*piVar4 + 0xc);
        if (pcVar2 == std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_destroy) {
          (**(code **)(*piVar4 + 4))(piVar4);
        }
        else {
          (*pcVar2)(piVar4);
        }
      }
    }
  }
  return;
}
