// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00021270，操作全局量 LAB_00021390、LAB_0002139c，根据条件分支处理，包含循环遍历。
// 名称：FUN_00021340
// 地址：0x21340
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

void FUN_00021340(int param_1,int *param_2,byte *param_3)

{
  byte bVar1;
  bool bVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  byte *pbVar8;
  int local_24 [2];

  uVar5 = (uint)*param_3;
  iVar7 = *param_2;
  if (uVar5 == 0) {
LAB_00021390:
    *(undefined1 *)(param_1 + iVar7) = 0x22;
    uVar5 = (uint)*param_3;
    iVar7 = iVar7 + 1;
    bVar2 = true;
    if (uVar5 != 0) goto LAB_0002139c;
  }
  else {
    uVar4 = 0;
    uVar6 = uVar5;
    pbVar8 = param_3;
    do {
      if (((&DAT_000841c0)[uVar6] & 6) == 0 && uVar6 != 0x5f) break;
      pbVar8 = pbVar8 + 1;
      uVar6 = (uint)*pbVar8;
      uVar4 = uVar4 + 1;
    } while (uVar6 != 0);
    if ((int)((uint)(byte)(&DAT_000841c0)[uVar5] << 0x1d) < 0) goto LAB_00021390;
    local_24[0] = 0x37;
    if ((int)uVar4 < 2) {
      uVar6 = (uVar4 ^ 1) & 1;
      if (*pbVar8 != 0) {
        uVar6 = 1;
      }
      if (uVar6 != 0) goto LAB_00021390;
      bVar2 = false;
    }
    else {
      FUN_00021270(param_3,uVar4,local_24);
      if ((local_24[0] != 0x37) || (*pbVar8 != 0)) goto LAB_00021390;
      uVar5 = (uint)*param_3;
      if (uVar5 == 0) goto LAB_000213b8;
      bVar2 = false;
    }
LAB_0002139c:
    do {
      *(char *)(param_1 + iVar7) = (char)uVar5;
      iVar3 = iVar7 + 1;
      bVar1 = *param_3;
      if (bVar1 == 0x22) {
        *(undefined1 *)(param_1 + iVar3) = 0x22;
        iVar7 = iVar7 + 2;
      }
      param_3 = param_3 + 1;
      uVar5 = (uint)*param_3;
      if (bVar1 != 0x22) {
        iVar7 = iVar3;
      }
    } while (uVar5 != 0);
    if (!bVar2) goto LAB_000213b8;
  }
  *(undefined1 *)(param_1 + iVar7) = 0x22;
  iVar7 = iVar7 + 1;
LAB_000213b8:
  *(undefined1 *)(param_1 + iVar7) = 0;
  *param_2 = iVar7;
  return;
}
