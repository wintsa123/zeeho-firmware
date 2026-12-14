// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 std::__cxx11::string::find、std::__cxx11::string::_M_assign、std::__cxx11::string::_M_construct<char_const*>、memcpy、operator_delete，使用字符串 "%s: __pos (which is %zu) > this->size() (whic…"，并访问全局量 LAB_0006b674，根据条件分支处理。
// 名称：FUN_0006b47c
// 地址：0x6b47c
// 组件：libprotobuf.so.8.0.0
// 反编译器：Ghidra 12.2

undefined4 * FUN_0006b47c(undefined4 *param_1,int param_2,int *param_3,int *param_4,int param_5)

{
  uint uVar1;
  uint *puVar2;
  char *pcVar3;
  int iVar4;
  bool bVar5;
  uint *local_70;
  uint local_6c;
  uint local_68 [4];
  uint *local_58;
  size_t local_54;
  uint local_50 [4];
  uint *local_40;
  uint local_3c;
  uint auStack_38 [5];

  iVar4 = param_3[1];
  *(undefined4 *)(param_2 + 0x54) = 0;
  if ((iVar4 == 0) || (pcVar3 = (char *)*param_3, *pcVar3 != '.')) {
    uVar1 = std::__cxx11::string::find((char)param_3,0x2e);
    local_6c = 0;
    local_68[0] = local_68[0] & 0xffffff00;
    local_70 = local_68;
    if (uVar1 == 0xffffffff) {
      std::__cxx11::string::_M_assign((string *)&local_70);
    }
    else {
      if ((uint)param_3[1] < uVar1) {
        uVar1 = param_3[1];
      }
      local_58 = local_50;
      std::__cxx11::string::_M_construct<char_const*>(&local_58,*param_3,uVar1 + *param_3,0);
      uVar1 = local_68[0];
      puVar2 = local_70;
      if (local_58 == local_50) {
        if (local_54 != 0) {
          if (local_54 == 1) {
            *(undefined1 *)local_70 = (undefined1)local_50[0];
          }
          else {
            memcpy(local_70,local_50,local_54);
          }
        }
        *(undefined1 *)((int)local_70 + local_54) = 0;
        local_6c = local_54;
      }
      else {
        bVar5 = local_70 == local_68;
        local_70 = local_58;
        local_6c = local_54;
        if ((bVar5) || (local_68[0] = local_50[0], puVar2 == (uint *)0x0)) {
          local_68[0] = local_50[0];
          local_58 = local_50;
        }
        else {
          local_58 = puVar2;
          local_50[0] = uVar1;
        }
      }
      local_54 = 0;
      *(undefined1 *)local_58 = 0;
      if (local_58 != local_50) {
        operator_delete(local_58);
      }
    }
    local_40 = auStack_38;
    std::__cxx11::string::_M_construct<char*>(&local_40,*param_4,param_4[1] + *param_4,0);
    while (uVar1 = std::__cxx11::string::rfind((char)&local_40,0x2e), uVar1 != 0xffffffff) {
      if (local_3c < uVar1) {
        std::__throw_out_of_range_fmt
                  ("%s: __pos (which is %zu) > this->size() (which is %zu)","basic_string::erase",
                   uVar1);
LAB_0006b674:
        std::__throw_out_of_range_fmt
                  ("%s: __pos (which is %zu) > this->size() (which is %zu)","basic_string::erase",
                   uVar1);
        if (local_40 != auStack_38) {
          operator_delete(local_40);
        }
        if (local_70 != local_68) {
          operator_delete(local_70);
        }
                    /* WARNING: Subroutine does not return */
        __cxa_end_cleanup();
      }
      *(undefined1 *)((int)local_40 + uVar1) = 0;
      local_3c = uVar1;
      std::__cxx11::string::_M_replace_aux((uint)&local_40,uVar1,0,'\x01');
      std::__cxx11::string::_M_append((char *)&local_40,(uint)local_70);
      FUN_0006b398(&local_58,param_2,&local_40);
      if (local_58 != (uint *)0x0) {
        if (local_6c < (uint)param_3[1]) {
          if (((uint)local_58 & 0xfffffff9) == 1) {
            std::__cxx11::string::_M_append((char *)&local_40,local_6c + *param_3);
            FUN_0006b398(param_1,param_2,&local_40);
            goto LAB_0006b5b0;
          }
        }
        else if ((param_5 != 1) || (((uint)local_58 & 0xfffffffd) == 1)) {
          *param_1 = local_58;
          param_1[1] = local_54;
          goto LAB_0006b5b0;
        }
      }
      if (local_3c < uVar1) goto LAB_0006b674;
      *(undefined1 *)((int)local_40 + uVar1) = 0;
      local_3c = uVar1;
    }
    FUN_0006b398(param_1,param_2,param_3);
LAB_0006b5b0:
    if (local_40 != auStack_38) {
      operator_delete(local_40);
    }
    puVar2 = local_70;
    if (local_70 == local_68) {
      return param_1;
    }
  }
  else {
    local_40 = auStack_38;
    std::__cxx11::string::_M_construct<char_const*>(&local_40,pcVar3 + 1,pcVar3 + iVar4,0);
    FUN_0006b398(param_1,param_2,&local_40);
    puVar2 = local_40;
    if (local_40 == auStack_38) {
      return param_1;
    }
  }
  operator_delete(puVar2);
  return param_1;
}
