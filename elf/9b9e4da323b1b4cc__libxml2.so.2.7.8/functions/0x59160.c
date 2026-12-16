// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 LAB_000593a2、LAB_000592aa，按多分支选择处理路径，包含循环遍历，读写参数对象字段。
// 名称：FUN_00059160
// 地址：0x59160
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

undefined4 FUN_00059160(int param_1,int param_2)

{
  uint uVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;

  if ((param_1 == 0) || (param_2 == 0)) {
LAB_000593a2:
    uVar2 = 0xfffffffe;
  }
  else {
    if (param_1 == param_2) {
      return 0;
    }
    iVar5 = param_1;
    switch(*(undefined4 *)(param_1 + 4)) {
    case 1:
      if (*(int *)(param_2 + 4) != 1) goto switchD_0005917e_caseD_5;
      iVar6 = *(int *)(param_1 + 0x28);
      if (((-1 < iVar6) || (iVar4 = *(int *)(param_2 + 0x28), -1 < iVar4)) ||
         (*(int *)(param_1 + 0x20) != *(int *)(param_2 + 0x20))) goto LAB_000592aa;
      if (iVar4 < iVar6) {
        return 1;
      }
      if (iVar4 <= iVar6) goto switchD_0005917e_caseD_5;
      goto LAB_00059338;
    case 2:
      iVar5 = *(int *)(param_1 + 0x14);
      uVar1 = 1;
LAB_000591de:
      uVar7 = uVar1;
      break;
    case 3:
    case 4:
    case 7:
    case 8:
      if (*(int *)(param_1 + 0x1c) == 0) {
        iVar5 = *(int *)(param_1 + 0x14);
      }
      else {
        do {
          iVar5 = *(int *)(iVar5 + 0x1c);
          if (*(int *)(iVar5 + 4) == 1) {
            uVar1 = 3;
            goto LAB_00059202;
          }
        } while (*(int *)(iVar5 + 0x1c) != 0);
        iVar5 = *(int *)(iVar5 + 0x14);
      }
      if ((iVar5 == 0) || (*(int *)(iVar5 + 4) != 1)) {
LAB_00059236:
        uVar1 = 0;
        iVar5 = param_1;
        goto LAB_000591de;
      }
      uVar1 = 2;
LAB_00059202:
      if (-1 < *(int *)(iVar5 + 0x28)) goto LAB_00059236;
      uVar7 = 1;
      break;
    default:
switchD_0005917e_caseD_5:
      uVar1 = 0;
      param_1 = 0;
      uVar7 = 0;
      break;
    case 0x12:
      goto LAB_000593aa;
    }
    switch(*(undefined4 *)(param_2 + 4)) {
    case 2:
      iVar4 = *(int *)(param_2 + 0x14);
      uVar8 = 1;
LAB_00059240:
      if (iVar5 == iVar4) goto LAB_00059330;
      break;
    case 3:
    case 4:
    case 7:
    case 8:
      if (*(int *)(param_2 + 0x1c) == 0) {
        iVar4 = *(int *)(param_2 + 0x14);
      }
      else {
        iVar4 = param_2;
        do {
          iVar4 = *(int *)(iVar4 + 0x1c);
          if (*(int *)(iVar4 + 4) == 1) {
            uVar8 = 3;
            goto LAB_00059266;
          }
        } while (*(int *)(iVar4 + 0x1c) != 0);
        iVar4 = *(int *)(iVar4 + 0x14);
      }
      if ((iVar4 == 0) || (*(int *)(iVar4 + 4) != 1)) {
LAB_0005926c:
        iVar6 = param_2;
        goto LAB_0005927a;
      }
      uVar8 = 2;
LAB_00059266:
      if (-1 < *(int *)(iVar5 + 0x28)) goto LAB_0005926c;
      if (iVar5 != iVar4) {
        if (uVar8 == 3) {
          if (1 < uVar1) {
            for (iVar6 = *(int *)(iVar5 + 0x14); iVar6 != 0; iVar6 = *(int *)(iVar6 + 0x14)) {
              if (iVar6 == iVar4) {
                return 1;
              }
            }
            goto LAB_0005935e;
          }
        }
        else {
LAB_0005935e:
          if (uVar1 == 3) {
            for (iVar6 = *(int *)(iVar4 + 0x14); iVar6 != 0; iVar6 = *(int *)(iVar6 + 0x14)) {
              if (iVar5 == iVar6) goto LAB_00059338;
            }
          }
        }
        break;
      }
LAB_00059330:
      if (uVar8 == uVar1) {
        for (iVar5 = *(int *)(param_2 + 0x1c); iVar5 != 0; iVar5 = *(int *)(iVar5 + 0x1c)) {
          if (param_1 == iVar5) {
            return 1;
          }
          if (*(int *)(iVar5 + 4) == 1) break;
        }
      }
      else if (uVar1 < uVar8) {
        return 1;
      }
      goto LAB_00059338;
    default:
      iVar6 = 0;
LAB_0005927a:
      iVar4 = param_2;
      if (uVar7 != 0) {
        uVar8 = 0;
        param_2 = iVar6;
        goto LAB_00059240;
      }
      break;
    case 0x12:
      goto LAB_000593aa;
    }
    param_2 = iVar4;
    param_1 = iVar5;
    if (((*(int *)(iVar5 + 4) == 1) && (*(int *)(iVar4 + 4) == 1)) &&
       ((iVar6 = *(int *)(iVar5 + 0x28), iVar6 < 0 &&
        ((iVar3 = *(int *)(iVar4 + 0x28), iVar3 < 0 &&
         (*(int *)(iVar5 + 0x20) == *(int *)(iVar4 + 0x20))))))) {
      if (iVar3 < iVar6) {
        return 1;
      }
      if (iVar3 <= iVar6) goto LAB_000592aa;
    }
    else {
LAB_000592aa:
      if (*(int *)(param_2 + 0x1c) == param_1) {
LAB_000593aa:
        return 1;
      }
      if (*(int *)(param_2 + 0x18) != param_1) {
        iVar6 = 0;
        for (iVar5 = param_2; *(int *)(iVar5 + 0x14) != 0; iVar5 = *(int *)(iVar5 + 0x14)) {
          if (param_1 == iVar5) {
            return 1;
          }
          iVar6 = iVar6 + 1;
        }
        iVar4 = 0;
        for (iVar3 = param_1; *(int *)(iVar3 + 0x14) != 0; iVar3 = *(int *)(iVar3 + 0x14)) {
          if (param_2 == iVar3) goto LAB_00059338;
          iVar4 = iVar4 + 1;
        }
        if (iVar5 == iVar3) {
          for (iVar5 = iVar4; iVar6 < iVar5; iVar5 = iVar5 + -1) {
            param_1 = *(int *)(param_1 + 0x14);
          }
          if (iVar6 <= iVar4) {
            iVar4 = iVar6;
          }
          while( true ) {
            if (iVar6 <= iVar4) break;
            iVar6 = iVar6 + -1;
            param_2 = *(int *)(param_2 + 0x14);
          }
LAB_000592e0:
          iVar6 = *(int *)(param_1 + 0x14);
          iVar5 = *(int *)(param_2 + 0x14);
          if (iVar6 == iVar5) {
            if (*(int *)(param_2 + 0x1c) == param_1) {
              return 1;
            }
            if (*(int *)(param_2 + 0x18) == param_1) goto LAB_00059338;
            if ((((*(int *)(param_1 + 4) == 1) && (*(int *)(param_2 + 4) == 1)) &&
                (iVar5 = *(int *)(param_1 + 0x28), iVar5 < 0)) &&
               ((iVar6 = *(int *)(param_2 + 0x28), iVar6 < 0 &&
                (*(int *)(param_1 + 0x20) == *(int *)(param_2 + 0x20))))) {
              if (iVar6 < iVar5) {
                return 1;
              }
              if (iVar5 < iVar6) goto LAB_00059338;
            }
            for (iVar5 = *(int *)(param_1 + 0x18); iVar5 != 0; iVar5 = *(int *)(iVar5 + 0x18)) {
              if (param_2 == iVar5) {
                return 1;
              }
            }
            goto LAB_00059338;
          }
          if (iVar6 != 0) goto code_r0x0005939e;
        }
        goto LAB_000593a2;
      }
    }
LAB_00059338:
    uVar2 = 0xffffffff;
  }
  return uVar2;
code_r0x0005939e:
  param_2 = iVar5;
  param_1 = iVar6;
  if (iVar5 == 0) goto LAB_000593a2;
  goto LAB_000592e0;
}
