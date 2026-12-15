// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 LAB_0002ad38、LAB_0002ad60，根据条件分支处理，读写参数对象字段，使用常量 0x11d、0x11e、0x122。
// 名称：FUN_0002ad24
// 地址：0x2ad24
// 组件：libturbojpeg.so.0.1.0
// 反编译器：Ghidra 12.2

void FUN_0002ad24(int *param_1,char *param_2,uint param_3,int param_4)

{
  byte bVar1;
  byte bVar2;
  ushort uVar3;
  ushort uVar4;
  char cVar5;
  int iVar6;
  code *UNRECOVERED_JUMPTABLE;
  undefined4 uVar7;
  uint uVar8;

  param_4 = param_4 + param_3;
  if (param_3 < 0xe) {
    if (((param_3 < 6) || (*param_2 != 'J')) || (param_2[1] != 'F')) goto LAB_0002ad38;
    cVar5 = param_2[2];
LAB_0002ad60:
    if (((cVar5 != 'X') || (param_2[3] != 'X')) || (param_2[4] != '\0')) goto LAB_0002ad38;
    cVar5 = param_2[5];
    if (cVar5 == '\x11') {
      iVar6 = *param_1;
      uVar7 = 0x6d;
    }
    else if (cVar5 == '\x13') {
      iVar6 = *param_1;
      uVar7 = 0x6e;
    }
    else {
      iVar6 = *param_1;
      if (cVar5 != '\x10') {
        *(undefined4 *)(iVar6 + 0x14) = 0x59;
        bVar1 = param_2[5];
        *(int *)(iVar6 + 0x1c) = param_4;
        UNRECOVERED_JUMPTABLE = *(code **)(iVar6 + 4);
        *(uint *)(iVar6 + 0x18) = (uint)bVar1;
        goto LAB_0002ad46;
      }
      uVar7 = 0x6c;
    }
  }
  else {
    if ((*param_2 == 'J') && (param_2[1] == 'F')) {
      cVar5 = param_2[2];
      if (cVar5 != 'I') goto LAB_0002ad60;
      if ((param_2[3] == 'F') && (param_2[4] == '\0')) {
        param_1[0x46] = 1;
        bVar1 = param_2[5];
        *(byte *)(param_1 + 0x47) = bVar1;
        bVar2 = param_2[6];
        *(byte *)((int)param_1 + 0x11d) = bVar2;
        *(char *)((int)param_1 + 0x11e) = param_2[7];
        uVar4 = CONCAT11(param_2[8],param_2[9]);
        *(ushort *)(param_1 + 0x48) = uVar4;
        uVar3 = CONCAT11(param_2[10],param_2[0xb]);
        *(ushort *)((int)param_1 + 0x122) = uVar3;
        uVar8 = 1;
        if (bVar1 != 1) {
          iVar6 = *param_1;
          *(uint *)(iVar6 + 0x18) = (uint)bVar1;
          *(uint *)(iVar6 + 0x1c) = (uint)bVar2;
          *(undefined4 *)(iVar6 + 0x14) = 0x77;
          (**(code **)(iVar6 + 4))(param_1,0xffffffff);
          uVar8 = (uint)*(byte *)(param_1 + 0x47);
          uVar4 = *(ushort *)(param_1 + 0x48);
          uVar3 = *(ushort *)((int)param_1 + 0x122);
        }
        iVar6 = *param_1;
        *(uint *)(iVar6 + 0x18) = uVar8;
        bVar1 = *(byte *)((int)param_1 + 0x11d);
        *(uint *)(iVar6 + 0x20) = (uint)uVar4;
        *(uint *)(iVar6 + 0x24) = (uint)uVar3;
        *(uint *)(iVar6 + 0x1c) = (uint)bVar1;
        bVar1 = *(byte *)((int)param_1 + 0x11e);
        *(undefined4 *)(iVar6 + 0x14) = 0x57;
        *(uint *)(iVar6 + 0x28) = (uint)bVar1;
        (**(code **)(iVar6 + 4))(param_1,1);
        if (param_2[0xc] == '\0' && param_2[0xd] == '\0') {
          uVar4 = 0;
          bVar1 = 0;
        }
        else {
          iVar6 = *param_1;
          *(undefined4 *)(iVar6 + 0x14) = 0x5a;
          *(uint *)(iVar6 + 0x18) = (uint)(byte)param_2[0xc];
          *(uint *)(iVar6 + 0x1c) = (uint)(byte)param_2[0xd];
          (**(code **)(iVar6 + 4))(param_1,1);
          bVar1 = param_2[0xc];
          uVar4 = (ushort)(byte)param_2[0xd];
        }
        param_4 = param_4 + -0xe;
        if ((int)(short)(ushort)bVar1 * (int)(short)uVar4 * 3 == param_4) {
          return;
        }
        iVar6 = *param_1;
        uVar7 = 0x58;
        goto LAB_0002ad3e;
      }
    }
LAB_0002ad38:
    iVar6 = *param_1;
    uVar7 = 0x4d;
  }
LAB_0002ad3e:
  *(undefined4 *)(iVar6 + 0x14) = uVar7;
  *(int *)(iVar6 + 0x18) = param_4;
  UNRECOVERED_JUMPTABLE = *(code **)(iVar6 + 4);
LAB_0002ad46:
                    /* WARNING: Could not recover jumptable at 0x0002ad4c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)(param_1,1);
  return;
}
