// 功能：内部函数：作为内部辅助例程执行数据处理；调用 std::__cxx11::string::compare、std::__cxx11::string::_M_construct<char_const*>、std::__cxx11::string::find、operator_delete、std::__cxx11::string::_M_assign，使用字符串 "%s: __pos (which is %zu) > this->size() (whic…"，并访问全局量 LAB_0009815c，根据条件分支处理。
// 名称：FUN_00098144
// 地址：0x98144
// 组件：libprotobuf.so.8.0.0
// 反编译器：Ghidra 12.2

undefined4 FUN_00098144(uint *param_1,uint *param_2,undefined4 param_3,string *param_4)

{
  bool bVar1;
  int iVar2;
  uint uVar3;
  uint *puVar4;
  uint uVar5;
  uint uVar6;
  string *psVar7;
  undefined4 uVar8;
  uint *local_70;
  string *local_6c;
  uint auStack_68 [4];
  undefined1 *local_58;
  string *local_54;
  undefined1 auStack_50 [16];
  uint *local_40;
  string *local_3c;
  uint auStack_38 [5];

  psVar7 = (string *)param_2[1];
  if (psVar7 == (string *)0x0) {
    iVar2 = std::__cxx11::string::compare((char *)param_1);
    if (iVar2 == 0) goto LAB_0009815c;
    local_40 = auStack_38;
    std::__cxx11::string::_M_construct<char_const*>(&local_40,&DAT_000a502c,&DAT_000a502f,0);
    if (((string *)param_1[1] < local_3c) ||
       (iVar2 = std::__cxx11::string::compare((uint)param_1,0,local_3c), iVar2 != 0)) {
      local_58 = auStack_50;
      std::__cxx11::string::_M_construct<char_const*>(&local_58,&DAT_000a5030,&DAT_000a5033,0);
      if ((string *)param_1[1] < local_54) {
LAB_00098222:
        iVar2 = std::__cxx11::string::find((char *)param_1,0xa5034,0);
        bVar1 = false;
        if (iVar2 != -1) {
          bVar1 = true;
        }
      }
      else {
        iVar2 = std::__cxx11::string::compare
                          ((uint)param_1,(int)param_1[1] - (int)local_54,local_54);
        bVar1 = true;
        if (iVar2 != 0) goto LAB_00098222;
      }
      if (local_58 != auStack_50) {
        operator_delete(local_58);
      }
      if (local_40 != auStack_38) {
        operator_delete(local_40);
      }
      if (bVar1) goto LAB_0009815c;
      local_40 = auStack_38;
      std::__cxx11::string::_M_construct<char_const*>(&local_40,&DAT_000a4b6c,&DAT_000a4b6d,0);
      if (((string *)param_1[1] < local_3c) ||
         (iVar2 = std::__cxx11::string::compare((uint)param_1,0,local_3c), iVar2 != 0)) {
        if (local_40 != auStack_38) {
          operator_delete(local_40);
        }
        std::__cxx11::string::_M_assign(param_4);
        uVar5 = *(uint *)(param_4 + 4);
        if (uVar5 != 0) {
          uVar6 = uVar5 + 1;
          psVar7 = *(string **)param_4;
          if (psVar7 == param_4 + 8) {
            uVar3 = 0xf;
          }
          else {
            uVar3 = *(uint *)(param_4 + 8);
          }
          if (uVar3 < uVar6) {
            std::__cxx11::string::_M_mutate((uint)param_4,uVar5,(char *)0x0,0);
            psVar7 = *(string **)param_4;
          }
          psVar7[uVar5] = (string)0x2f;
          *(uint *)(param_4 + 4) = uVar6;
          *(undefined1 *)(*(int *)param_4 + uVar6) = 0;
        }
        std::__cxx11::string::_M_append((char *)param_4,*param_1);
        return 1;
      }
    }
    uVar8 = 0;
    puVar4 = local_40;
    if (local_40 == auStack_38) {
      return 0;
    }
LAB_000981ce:
    operator_delete(puVar4);
  }
  else {
    if ((psVar7 <= (string *)param_1[1]) &&
       (iVar2 = std::__cxx11::string::compare((uint)param_1,0,psVar7), iVar2 == 0)) {
      uVar5 = param_2[1];
      uVar6 = param_1[1];
      if (uVar6 == uVar5) {
        std::__cxx11::string::_M_assign(param_4);
        return 1;
      }
      uVar3 = *param_1;
      if (*(char *)(uVar3 + uVar5) == '/') {
        uVar5 = uVar5 + 1;
      }
      else if (*(char *)(uVar3 + uVar5 + -1) != '/') goto LAB_0009815c;
      if (uVar5 != 0xffffffff) {
        if (uVar6 < uVar5) {
          std::__throw_out_of_range_fmt
                    ("%s: __pos (which is %zu) > this->size() (which is %zu)","basic_string::substr"
                     ,uVar5,uVar6);
          if (local_40 != param_2) {
            operator_delete(local_40);
          }
          if (local_70 != param_1) {
            operator_delete(local_70);
          }
                    /* WARNING: Subroutine does not return */
          __cxa_end_cleanup();
        }
        local_70 = auStack_68;
        std::__cxx11::string::_M_construct<char_const*>(&local_70,uVar5 + uVar3,uVar6 + uVar3,0);
        iVar2 = std::__cxx11::string::compare((char *)&local_70);
        if (iVar2 == 0) {
LAB_000981c6:
          uVar8 = 0;
        }
        else {
          local_40 = auStack_38;
          std::__cxx11::string::_M_construct<char_const*>(&local_40,&DAT_000a502c,&DAT_000a502f,0);
          if ((local_6c < local_3c) ||
             (iVar2 = std::__cxx11::string::compare((uint)&local_70,0,local_3c), iVar2 != 0)) {
            local_58 = auStack_50;
            std::__cxx11::string::_M_construct<char_const*>(&local_58,&DAT_000a5030,&DAT_000a5033,0)
            ;
            if (local_6c < local_54) {
LAB_00098340:
              iVar2 = std::__cxx11::string::find((char *)&local_70,0xa5034,0);
              bVar1 = false;
              if (iVar2 != -1) {
                bVar1 = true;
              }
            }
            else {
              iVar2 = std::__cxx11::string::compare
                                ((uint)&local_70,(int)local_6c - (int)local_54,local_54);
              bVar1 = true;
              if (iVar2 != 0) goto LAB_00098340;
            }
            if (local_58 != auStack_50) {
              operator_delete(local_58);
            }
            if (local_40 != auStack_38) {
              operator_delete(local_40);
            }
            if (bVar1) goto LAB_000981c6;
            std::__cxx11::string::_M_assign(param_4);
            uVar5 = *(uint *)(param_4 + 4);
            if (uVar5 != 0) {
              uVar6 = uVar5 + 1;
              psVar7 = *(string **)param_4;
              if (psVar7 == param_4 + 8) {
                uVar3 = 0xf;
              }
              else {
                uVar3 = *(uint *)(param_4 + 8);
              }
              if (uVar3 < uVar6) {
                std::__cxx11::string::_M_mutate((uint)param_4,uVar5,(char *)0x0,0);
                psVar7 = *(string **)param_4;
              }
              psVar7[uVar5] = (string)0x2f;
              *(uint *)(param_4 + 4) = uVar6;
              *(undefined1 *)(*(int *)param_4 + uVar6) = 0;
            }
            std::__cxx11::string::_M_append((char *)param_4,(uint)local_70);
            uVar8 = 1;
          }
          else {
            uVar8 = 0;
            if (local_40 != auStack_38) {
              operator_delete(local_40);
            }
          }
        }
        puVar4 = local_70;
        if (local_70 == auStack_68) {
          return uVar8;
        }
        goto LAB_000981ce;
      }
    }
LAB_0009815c:
    uVar8 = 0;
  }
  return uVar8;
}
