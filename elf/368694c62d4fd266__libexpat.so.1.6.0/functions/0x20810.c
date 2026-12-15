// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 LAB_000208c0、LAB_0002085e，根据条件分支处理，读写参数对象字段，使用常量 0xfffffffc、0xffffffff、0xfeff。
// 名称：FUN_00020810
// 地址：0x20810
// 组件：libexpat.so.1.6.0
// 反编译器：Ghidra 12.2

undefined4
FUN_00020810(int param_1,byte *param_2,undefined4 *param_3,uint param_4,ushort *param_5,
            ushort *param_6,undefined4 *param_7)

{
  byte bVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  uint uVar5;
  ushort uVar6;
  uint uVar7;
  code *UNRECOVERED_JUMPTABLE_00;
  int *piVar8;

  if (param_5 == param_6) {
    return 0xfffffffc;
  }
  piVar8 = (int *)*param_3;
  if (param_6 == (ushort *)((int)param_5 + 1)) {
    uVar5 = (uint)*param_2;
    if (uVar5 - 3 < 3) {
      return 0xffffffff;
    }
    bVar1 = (byte)*param_5;
    if (bVar1 != 0xef) {
      if (bVar1 < 0xf0) {
        if (bVar1 == 0) {
          return 0xffffffff;
        }
        if (bVar1 == 0x3c) {
          return 0xffffffff;
        }
      }
      else if ((byte)(bVar1 + 2) < 2) goto LAB_000208c0;
      goto LAB_0002085e;
    }
LAB_000208c0:
    uVar7 = param_4 & 1;
    if (uVar5 != 0) {
      uVar7 = 0;
    }
    if (uVar7 == 0) {
      return 0xffffffff;
    }
LAB_000208d0:
    uVar5 = 0;
  }
  else {
    uVar6 = *param_5 << 8 | *param_5 >> 8;
    if (uVar6 == 0xfeff) {
      uVar5 = param_4 & 1;
      if (*param_2 != 0) {
        uVar5 = 0;
      }
      if (uVar5 == 0) {
        iVar2 = *(int *)(param_1 + 0x10);
        *param_7 = param_5 + 1;
        *piVar8 = iVar2;
        return 0xe;
      }
      goto LAB_000208d0;
    }
    if (uVar6 < 0xff00) {
      if (uVar6 == 0x3c00) {
        uVar5 = (uint)*param_2;
        if (uVar5 - 3 < 2) {
          uVar7 = param_4 & 1;
        }
        else {
          uVar7 = 0;
        }
        if (uVar7 == 0) {
          iVar2 = *(int *)(param_1 + 0x14);
          goto LAB_00020862;
        }
      }
      else {
        if (uVar6 != 0xefbb) goto LAB_000208ea;
        if ((param_4 != 1) || ((uVar5 = (uint)*param_2, uVar5 != 0 && (2 < uVar5 - 3)))) {
          if (param_6 == param_5 + 1) {
            return 0xffffffff;
          }
          if ((byte)param_5[1] == 0xbf) {
            iVar2 = *(int *)(param_1 + 8);
            *param_7 = (byte *)((int)param_5 + 3);
            *piVar8 = iVar2;
            return 0xe;
          }
          goto LAB_0002085c;
        }
      }
    }
    else {
      if (uVar6 == 0xfffe) {
        uVar5 = param_4 & 1;
        if (*param_2 != 0) {
          uVar5 = 0;
        }
        if (uVar5 == 0) {
          iVar2 = *(int *)(param_1 + 0x14);
          *param_7 = param_5 + 1;
          *piVar8 = iVar2;
          return 0xe;
        }
        goto LAB_000208d0;
      }
LAB_000208ea:
      if ((byte)*param_5 == 0) {
        if ((param_4 != 1) || (uVar5 = (uint)*param_2, uVar5 != 5)) {
          iVar2 = *(int *)(param_1 + 0x10);
          goto LAB_00020862;
        }
      }
      else {
        uVar5 = param_4 & 1;
        if (*(byte *)((int)param_5 + 1) != 0) {
          uVar5 = 1;
        }
        if (uVar5 == 0) {
          puVar4 = *(undefined4 **)(param_1 + 0x14);
          UNRECOVERED_JUMPTABLE_00 = (code *)*puVar4;
          *piVar8 = (int)puVar4;
                    /* WARNING: Could not recover jumptable at 0x0002093a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          uVar3 = (*UNRECOVERED_JUMPTABLE_00)(puVar4,param_5,param_6);
          return uVar3;
        }
LAB_0002085c:
        uVar5 = (uint)*param_2;
      }
    }
  }
LAB_0002085e:
  iVar2 = *(int *)(param_1 + uVar5 * 4);
LAB_00020862:
  UNRECOVERED_JUMPTABLE_00 = *(code **)(iVar2 + param_4 * 4);
  *piVar8 = iVar2;
                    /* WARNING: Could not recover jumptable at 0x00020872. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar3 = (*UNRECOVERED_JUMPTABLE_00)(iVar2,param_5,param_6);
  return uVar3;
}
