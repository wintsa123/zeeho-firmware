// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_000941a4、memset、memcpy，操作全局量 LAB_0009b752、LAB_0009b888，按多分支选择处理路径，包含循环遍历。
// 名称：FUN_0009b728
// 地址：0x9b728
// 组件：libgfortran.so.5.0.0
// 反编译器：Ghidra 12.2

void FUN_0009b728(int param_1,int *param_2,byte *param_3,uint param_4)

{
  undefined1 uVar1;
  byte bVar2;
  uint *puVar3;
  ushort uVar4;
  uint *puVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  byte *pbVar9;
  byte *pbVar10;

  uVar8 = param_2[4];
  if ((int)uVar8 < 0) {
    uVar8 = param_4;
  }
  else if (uVar8 == 0 && *param_2 == 0x20) {
    uVar8 = param_4;
  }
  if ((*(int *)(*(int *)(param_1 + 0x9c) + 0x70) != 1) || (uVar8 == 0)) goto LAB_0009b752;
  bVar2 = *param_3;
  *(ushort *)(param_1 + 0x130) = *(ushort *)(param_1 + 0x130) & 0x3f | 0xa40;
  if (bVar2 == 0) {
    uVar8 = uVar8 - 1;
    *(undefined1 *)(param_1 + 0x130) = 0x20;
    goto LAB_0009b888;
  }
  if ((byte)(bVar2 - 0x24) < 0xe) {
    switch(bVar2) {
    case 0x24:
      *(byte *)(param_1 + 0x130) = *(byte *)(param_1 + 0x130) & 0xc0 | 0x10;
      break;
    default:
      goto switchD_0009b834_caseD_25;
    case 0x2b:
      uVar8 = uVar8 - 1;
      *(undefined1 *)(param_1 + 0x130) = 1;
      break;
    case 0x2d:
      *(byte *)(param_1 + 0x130) = *(byte *)(param_1 + 0x130) & 0xc0 | 2;
      break;
    case 0x30:
      uVar8 = uVar8 + 1;
      *(undefined1 *)(param_1 + 0x130) = 0x84;
      break;
    case 0x31:
      *(undefined2 *)(param_1 + 0x130) = 0xc48;
    }
  }
  else {
switchD_0009b834_caseD_25:
    *(byte *)(param_1 + 0x130) = *(byte *)(param_1 + 0x130) & 0xc0;
  }
LAB_0009b888:
  param_3 = param_3 + 1;
LAB_0009b752:
  puVar3 = (uint *)FUN_000941a4(param_1,uVar8);
  if (puVar3 != (uint *)0x0) {
    iVar6 = *(int *)(param_1 + 0x9c);
    if (*(int *)(iVar6 + 0x70) == 1) {
      if ((*(byte *)(param_1 + 0x130) & 0xc0) != 0) {
        uVar1 = *(undefined1 *)(param_1 + 0x131);
        *(undefined1 *)puVar3 = uVar1;
        bVar2 = *(byte *)(param_1 + 0x130);
        if (0x7f < bVar2) {
          *(undefined1 *)((int)puVar3 + 1) = uVar1;
        }
        iVar6 = *(int *)(param_1 + 0x9c);
        if (bVar2 < 0x80) {
          puVar3 = (uint *)((int)puVar3 + 1);
        }
        else {
          bVar2 = *(byte *)(param_1 + 0x130);
          puVar3 = (uint *)((int)puVar3 + 2);
        }
        uVar8 = uVar8 - (bVar2 >> 6);
      }
      uVar4 = *(ushort *)(param_1 + 0x130) & 0x3f;
      *(ushort *)(param_1 + 0x130) = uVar4 | 0xd40;
      if ((uVar4 - 0x10 & 0xef) == 0) {
        *(ushort *)(param_1 + 0x130) = uVar4;
      }
    }
    if (*(int *)(iVar6 + 0x1cc) != 4) {
      if (uVar8 < param_4) {
        param_4 = uVar8;
      }
      else {
        memset(puVar3,0x20,uVar8 - param_4);
        puVar3 = (uint *)((int)puVar3 + (uVar8 - param_4));
      }
      memcpy(puVar3,param_3,param_4);
      return;
    }
    if (uVar8 < param_4) {
      if (0 < (int)uVar8) {
        pbVar10 = param_3;
        do {
          pbVar9 = pbVar10 + 1;
          *puVar3 = (uint)*pbVar10;
          puVar3 = puVar3 + 1;
          pbVar10 = pbVar9;
        } while (pbVar9 != param_3 + uVar8);
      }
    }
    else {
      iVar6 = uVar8 - param_4;
      if (0 < iVar6) {
        iVar7 = 0;
        puVar5 = puVar3;
        do {
          iVar7 = iVar7 + 1;
          *puVar5 = 0x20;
          puVar5 = puVar5 + 1;
        } while (iVar6 != iVar7);
      }
      if (0 < (int)param_4) {
        puVar3 = puVar3 + iVar6;
        pbVar10 = param_3;
        do {
          pbVar9 = pbVar10 + 1;
          *puVar3 = (uint)*pbVar10;
          puVar3 = puVar3 + 1;
          pbVar10 = pbVar9;
        } while (pbVar9 != param_3 + param_4);
      }
    }
  }
  return;
}
