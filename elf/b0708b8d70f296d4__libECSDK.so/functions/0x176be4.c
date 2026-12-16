// 功能：实现 recoverFromError：输出日志或调试信息；调用 Json::OurReader::recoverFromError、readToken、FUN_00176af8、_M_destroy_data_aux、operator_delete，操作全局量 LAB_00176c58、LAB_00176d24，根据条件分支处理，包含循环遍历。
// 名称：recoverFromError
// 地址：0x176be4
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* Json::OurReader::recoverFromError(Json::OurReader::TokenType) */

undefined4 __thiscall Json::OurReader::recoverFromError(OurReader *this,int param_2)

{
  int iVar1;
  uint uVar2;
  deque<Json::OurReader::ErrorInfo,std::allocator<Json::OurReader::ErrorInfo>> *pdVar3;
  int iVar4;
  int *piVar6;
  int *piVar5;
  int *piVar7;
  uint uVar8;
  int iVar9;
  int iVar10;
  uint uVar11;
  int local_68;
  int local_64;
  int local_54 [3];
  int local_48;
  int local_44;
  int iStack_40;
  int *local_3c;
  int iStack_38;
  int local_34;
  undefined4 local_30;
  int local_2c;

  pdVar3 = (deque<Json::OurReader::ErrorInfo,std::allocator<Json::OurReader::ErrorInfo>> *)
           (this + 0x28);
  uVar11 = (*(int *)(this + 0x38) - *(int *)(this + 0x30) >> 3) * -0x33333333 +
           (*(int *)(this + 0x40) - *(int *)(this + 0x44) >> 3) * -0x33333333 +
           ((*(int *)(this + 0x4c) - *(int *)(this + 0x3c) >> 2) + -1) * 0xc;
LAB_00176c58:
  do {
    iVar1 = readToken(this,(Token *)local_54);
    if (iVar1 == 0) {
      piVar7 = *(int **)(this + 0x3c);
      iVar1 = *(int *)(this + 0x38);
      local_64 = *(int *)(this + 0x30);
      uVar2 = (iVar1 - local_64 >> 3) * -0x33333333 +
              (*(int *)(this + 0x40) - *(int *)(this + 0x44) >> 3) * -0x33333333 +
              ((*(int *)(this + 0x4c) - (int)piVar7 >> 2) + -1) * 0xc;
      if (uVar2 < uVar11) {
        if (uVar11 != uVar2) {
          FUN_00176af8(pdVar3);
          if (local_54[0] == param_2 || local_54[0] == 0) break;
          goto LAB_00176c58;
        }
      }
      else if (uVar11 < uVar2) {
        local_68 = *(int *)(this + 0x34);
        uVar2 = (local_64 - local_68 >> 3) * -0x33333333 + uVar11;
        if ((int)uVar2 < 0) {
          uVar8 = ~(~uVar2 / 0xc);
LAB_00176d24:
          piVar7 = piVar7 + uVar8;
          local_68 = *piVar7;
          iVar1 = local_68 + 0x1e0;
          local_64 = local_68 + (uVar2 + uVar8 * -0xc) * 0x28;
        }
        else {
          if (0xb < (int)uVar2) {
            uVar8 = (int)uVar2 / 0xc;
            goto LAB_00176d24;
          }
          local_64 = local_64 + uVar11 * 0x28;
        }
        local_30 = *(undefined4 *)(this + 0x48);
        local_48 = local_64;
        local_44 = local_68;
        iStack_40 = iVar1;
        local_3c = piVar7;
        iStack_38 = *(int *)(this + 0x40);
        local_34 = *(int *)(this + 0x44);
        local_2c = *(int *)(this + 0x4c);
        std::deque<Json::OurReader::ErrorInfo,std::allocator<Json::OurReader::ErrorInfo>>::
        _M_destroy_data_aux(pdVar3,&local_48,&iStack_38);
        iVar9 = *(int *)(this + 0x4c);
        if (piVar7 + 1 < (int *)(iVar9 + 4)) {
          piVar5 = piVar7 + 1;
          do {
            piVar6 = piVar5 + 1;
            operator_delete((void *)*piVar5);
            piVar5 = piVar6;
          } while (piVar6 < (int *)(iVar9 + 4));
        }
        *(int **)(this + 0x4c) = piVar7;
        *(int *)(this + 0x40) = local_64;
        *(int *)(this + 0x44) = local_68;
        *(int *)(this + 0x48) = iVar1;
      }
    }
  } while (local_54[0] != param_2 && local_54[0] != 0);
  piVar7 = *(int **)(this + 0x3c);
  iVar9 = *(int *)(this + 0x38);
  iVar1 = *(int *)(this + 0x30);
  uVar2 = (iVar9 - iVar1 >> 3) * -0x33333333 +
          (*(int *)(this + 0x40) - *(int *)(this + 0x44) >> 3) * -0x33333333 +
          ((*(int *)(this + 0x4c) - (int)piVar7 >> 2) + -1) * 0xc;
  if (uVar2 < uVar11) {
    if (uVar11 == uVar2) {
      return 0;
    }
    FUN_00176af8(pdVar3);
    return 0;
  }
  if (uVar2 <= uVar11) {
    return 0;
  }
  iVar10 = *(int *)(this + 0x34);
  uVar2 = (iVar1 - iVar10 >> 3) * -0x33333333 + uVar11;
  if ((int)uVar2 < 0) {
    uVar11 = ~(~uVar2 / 0xc);
  }
  else {
    if ((int)uVar2 < 0xc) {
      iVar1 = iVar1 + uVar11 * 0x28;
      goto LAB_00176ddc;
    }
    uVar11 = (int)uVar2 / 0xc;
  }
  piVar7 = piVar7 + uVar11;
  iVar10 = *piVar7;
  iVar9 = iVar10 + 0x1e0;
  iVar1 = iVar10 + (uVar2 + uVar11 * -0xc) * 0x28;
LAB_00176ddc:
  local_30 = *(undefined4 *)(this + 0x48);
  local_48 = iVar1;
  local_44 = iVar10;
  iStack_40 = iVar9;
  local_3c = piVar7;
  iStack_38 = *(int *)(this + 0x40);
  local_34 = *(int *)(this + 0x44);
  local_2c = *(int *)(this + 0x4c);
  std::deque<Json::OurReader::ErrorInfo,std::allocator<Json::OurReader::ErrorInfo>>::
  _M_destroy_data_aux(pdVar3,&local_48,&iStack_38);
  iVar4 = *(int *)(this + 0x4c);
  piVar5 = piVar7;
  while (piVar5 = piVar5 + 1, piVar5 < (int *)(iVar4 + 4)) {
    operator_delete((void *)*piVar5);
  }
  *(int *)(this + 0x40) = iVar1;
  *(int *)(this + 0x44) = iVar10;
  *(int *)(this + 0x48) = iVar9;
  *(int **)(this + 0x4c) = piVar7;
  return 0;
}
