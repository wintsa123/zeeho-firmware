// 功能：实现 temp_directory_path：处理相关业务逻辑；调用 block、std::filesystem::temp_directory_path、path::_List::_List、getenv、strlen，使用字符串 "/tmp"，并访问全局量 DAT_41d69158，根据条件分支处理。
// 名称：temp_directory_path
// 地址：0x41d2f768
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x41d2f9d2) */
/* WARNING: Removing unreachable block (ram,0x41d2f95e) */
/* WARNING: Removing unreachable block (ram,0x41d2f96a) */
/* WARNING: Removing unreachable block (ram,0x41d2f9de) */
/* std::filesystem::temp_directory_path(std::error_code&) */

filesystem * __thiscall std::filesystem::temp_directory_path(filesystem *this,error_code *param_1)

{
  bool bVar1;
  _Impl *p_Var2;
  char *__s;
  size_t sVar3;
  allocator *paVar4;
  undefined4 uVar5;
  _Impl *p_Var6;
  undefined1 *puVar7;
  int iVar8;
  int *piVar9;
  _List *p_Var10;
  allocator aaStack_48 [4];
  undefined1 *local_44;
  _Impl *local_40;
  undefined4 local_3c [4];
  undefined4 local_2c;

  *(undefined4 *)this = 0x41d6af20;
  path::_List::_List((_List *)(this + 4));
  local_3c[0] = DAT_41d69158;
  local_3c[1] = DAT_41d6915c;
  local_3c[2] = DAT_41d69160;
  local_3c[3] = DAT_41d69164;
  local_2c = DAT_41d69168;
  p_Var10 = (_List *)&local_40;
  do {
    p_Var10 = p_Var10 + 4;
    if (*(char **)p_Var10 == (char *)0x0) {
      __s = "/tmp";
      break;
    }
    __s = getenv(*(char **)p_Var10);
  } while (__s == (char *)0x0);
  sVar3 = strlen(__s);
  std::string::string((string *)&local_44,__s,sVar3,aaStack_48);
  path::_List::_List((_List *)&local_40);
  path::_M_split_cmpts((path *)&local_44);
  std::string::swap((string *)this,(string *)&local_44);
  p_Var2 = local_40;
  p_Var6 = *(_Impl **)(this + 4);
  local_40 = (_Impl *)0x0;
  *(_Impl **)(this + 4) = p_Var2;
  if (p_Var6 != (_Impl *)0x0) {
    path::_List::_Impl_deleter::operator()((_Impl_deleter *)(this + 4),p_Var6);
  }
  DataMemoryBarrier(0x1b);
  if (*(int *)(local_44 + -4) < 1) {
    if (local_44 != std::string::_Rep::_S_empty_rep_storage + 0xc) {
      *(undefined4 *)(local_44 + -4) = 0;
      *(undefined4 *)(local_44 + -0xc) = 0;
      *local_44 = 0;
    }
  }
  else {
    if ((allocator *)(local_44 + -0xc) != (allocator *)std::string::_Rep::_S_empty_rep_storage) {
      piVar9 = (int *)(local_44 + -4);
      DataMemoryBarrier(0x1b);
      do {
        ExclusiveAccess(piVar9);
        iVar8 = *piVar9;
        bVar1 = (bool)hasExclusiveAccess(piVar9);
      } while (!bVar1);
      *piVar9 = iVar8 + -1;
      DataMemoryBarrier(0x1b);
      if (iVar8 < 1) {
        std::string::_Rep::_M_destroy((allocator *)(local_44 + -0xc));
      }
    }
    local_44 = std::string::_Rep::_S_empty_rep_storage + 0xc;
  }
  path::_M_split_cmpts((path *)&local_44);
  if (local_40 != (_Impl *)0x0) {
    path::_List::_Impl_deleter::operator()((_Impl_deleter *)&local_40,local_40);
  }
  if ((allocator *)(local_44 + -0xc) != (allocator *)std::string::_Rep::_S_empty_rep_storage) {
    piVar9 = (int *)(local_44 + -4);
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(piVar9);
      iVar8 = *piVar9;
      bVar1 = (bool)hasExclusiveAccess(piVar9);
    } while (!bVar1);
    *piVar9 = iVar8 + -1;
    DataMemoryBarrier(0x1b);
    if (iVar8 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_44 + -0xc));
    }
  }
  status((filesystem *)&local_44,(path *)this,param_1);
  if (*(int *)param_1 != 0) {
    DataMemoryBarrier(0x1b);
    puVar7 = *(undefined1 **)this;
    if (*(int *)(*(int *)this + -4) < 1) {
      if (puVar7 != std::string::_Rep::_S_empty_rep_storage + 0xc) {
        *(undefined4 *)(puVar7 + -4) = 0;
        *(undefined4 *)(puVar7 + -0xc) = 0;
        *puVar7 = 0;
      }
    }
    else {
      if ((allocator *)(puVar7 + -0xc) != (allocator *)std::string::_Rep::_S_empty_rep_storage) {
        piVar9 = (int *)(puVar7 + -4);
        DataMemoryBarrier(0x1b);
        do {
          ExclusiveAccess(piVar9);
          iVar8 = *piVar9;
          bVar1 = (bool)hasExclusiveAccess(piVar9);
        } while (!bVar1);
        *piVar9 = iVar8 + -1;
        DataMemoryBarrier(0x1b);
        if (iVar8 < 1) {
          std::string::_Rep::_M_destroy((allocator *)(puVar7 + -0xc));
        }
      }
      *(undefined4 *)this = 0x41d6af20;
    }
    path::_M_split_cmpts((path *)this);
    return this;
  }
  if (local_44._0_1_ == (string)0x2) {
    return this;
  }
  DataMemoryBarrier(0x1b);
  if (*(int *)(*(int *)this + -4) < 1) {
    puVar7 = *(undefined1 **)this;
    if (puVar7 != std::string::_Rep::_S_empty_rep_storage + 0xc) {
      *(undefined4 *)(puVar7 + -4) = 0;
      *(undefined4 *)(puVar7 + -0xc) = 0;
      *puVar7 = 0;
    }
  }
  else {
    paVar4 = (allocator *)(*(int *)this + -0xc);
    if (paVar4 != (allocator *)std::string::_Rep::_S_empty_rep_storage) {
      piVar9 = (int *)(*(int *)this + -4);
      DataMemoryBarrier(0x1b);
      do {
        ExclusiveAccess(piVar9);
        iVar8 = *piVar9;
        bVar1 = (bool)hasExclusiveAccess(piVar9);
      } while (!bVar1);
      *piVar9 = iVar8 + -1;
      DataMemoryBarrier(0x1b);
      if (iVar8 < 1) {
        std::string::_Rep::_M_destroy(paVar4);
      }
    }
    *(undefined4 *)this = 0x41d6af20;
  }
  path::_M_split_cmpts((path *)this);
  uVar5 = _V2::generic_category();
  *(undefined4 *)param_1 = 0x14;
  *(undefined4 *)(param_1 + 4) = uVar5;
  return this;
}
