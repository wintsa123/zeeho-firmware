// 功能：内部函数：作为内部辅助例程执行数据处理；调用 block、FUN_0002b898、FUN_0008b8ec、FUN_0009d45c、FUN_0009d8f8，使用字符串 "unknown sort type"，并访问全局量 DAT_000d9a98，按多分支选择处理路径。
// 名称：FUN_00030020
// 地址：0x30020
// 组件：busybox
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x0003010e) */
/* WARNING: Removing unreachable block (ram,0x00030114) */
/* WARNING: Removing unreachable block (ram,0x00030118) */
/* WARNING: Removing unreachable block (ram,0x0003011c) */

uint FUN_00030020(int *param_1,int *param_2)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  int *piVar9;
  bool bVar10;
  double dVar11;
  double dVar12;
  double dVar13;
  int local_60;
  int local_5c [4];
  int local_4c;

  uVar6 = DAT_000d9a98;
  for (piVar9 = (int *)DAT_000d9aac; uVar8 = DAT_000d9a98, piVar9 != (int *)0x0;
      piVar9 = (int *)*piVar9) {
    uVar6 = piVar9[5];
    if (piVar9[5] == 0) {
      uVar6 = DAT_000d9a98;
    }
    uVar2 = uVar6 & 7;
    iVar5 = FUN_0002b898(*param_1,piVar9,uVar6);
    iVar7 = FUN_0002b898(*param_2,piVar9,uVar6);
    switch(uVar2) {
    case 0:
      uVar2 = FUN_0008b8ec(iVar5,iVar7);
      break;
    case 1:
      dVar11 = (double)FUN_0009d45c(iVar5);
      dVar12 = (double)FUN_0009d45c(iVar7);
      bVar10 = dVar11 < dVar12;
      if (dVar11 <= dVar12) {
LAB_000301a4:
        if (bVar10) {
          uVar2 = 0xffffffff;
        }
        else {
          uVar2 = 0;
        }
      }
      break;
    case 2:
      dVar11 = (double)FUN_0009d8f8(iVar5,local_5c);
      dVar12 = (double)FUN_0009d8f8(iVar7,&local_60);
      if (local_5c[0] == iVar5) {
        uVar2 = 0;
        if (local_60 != iVar7) {
          uVar2 = 0xffffffff;
        }
      }
      else if (local_60 == iVar7) {
LAB_000301ea:
        uVar2 = 1;
      }
      else {
        dVar13 = 1.0 / dVar12;
        if (1.0 / dVar11 == 0.0) {
          if (0.0 <= dVar11) {
            if (dVar13 != 0.0) goto LAB_000301ea;
            uVar2 = (uint)(dVar12 <= 0.0);
          }
          else if (dVar13 != 0.0) {
            uVar2 = 0xffffffff;
          }
          else if (0.0 <= dVar12) {
            uVar2 = 0xffffffff;
          }
          else {
            uVar2 = 0;
          }
        }
        else {
          if (dVar13 != 0.0) {
            bVar10 = dVar11 < dVar12;
            if (dVar11 <= dVar12) goto LAB_000301a4;
            goto LAB_000301ea;
          }
          if (dVar12 < 0.0) {
            uVar2 = 1;
          }
          else {
            uVar2 = 0xffffffff;
          }
        }
      }
      break;
    default:
                    /* WARNING: Subroutine does not return */
      FUN_000974c8("unknown sort type");
    case 4:
      iVar3 = FUN_0008d340(iVar5,&DAT_000a91ab,local_5c);
      iVar1 = local_4c;
      iVar4 = FUN_0008d340(iVar7,&DAT_000a91ab,local_5c);
      if (iVar3 == 0) {
        uVar2 = -(uint)(iVar4 != 0);
      }
      else {
        if (iVar4 == 0) goto LAB_000301ea;
        uVar2 = iVar1 - local_4c;
      }
    }
    if (*param_1 != iVar5) {
      FUN_0008603c(iVar5);
    }
    if (*param_2 != iVar7) {
      FUN_0008603c(iVar7);
    }
    if (uVar2 != 0) goto LAB_00030242;
  }
  if ((int)(DAT_000d9a98 << 0x1a) < 0) {
    iVar7 = *param_1;
    iVar5 = FUN_0008b934(iVar7);
    uVar8 = *(uint *)(iVar7 + (iVar5 + 4U & 0xfffffffc));
    iVar7 = *param_2;
    iVar5 = FUN_0008b934(iVar7);
    if (*(uint *)(iVar7 + (iVar5 + 4U & 0xfffffffc)) < uVar8) {
      uVar2 = 1;
    }
    else {
      uVar2 = 0xffffffff;
    }
  }
  else if ((int)(DAT_000d9a98 << 1) < 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = FUN_0008b8ec(*param_1,*param_2);
    uVar6 = uVar8;
  }
LAB_00030242:
  if ((int)(uVar6 << 0x17) < 0) {
    uVar2 = -uVar2;
  }
  return uVar2;
}
