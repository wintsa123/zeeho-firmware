// 功能：内部函数：作为内部辅助例程执行数据处理；调用 strlen，使用字符串 "XFERINFOFUNCTION"，并访问全局量 DAT_00075870，根据条件分支处理。
// 名称：FUN_00024d38
// 地址：0x24d38
// 组件：libcurl.so
// 反编译器：Ghidra 12.2

undefined4 FUN_00024d38(byte *param_1,uint param_2,int *param_3,int *param_4,int param_5)

{
  byte *pbVar1;
  uint uVar2;
  uint uVar3;
  byte bVar4;
  byte *pbVar5;

  if (param_2 == 0) {
    param_2 = strlen((char *)param_1);
    pbVar1 = (byte *)(*DAT_00075870)(param_2 + 1);
    if (pbVar1 == (byte *)0x0) {
      return 0x1b;
    }
    *param_3 = (int)pbVar1;
    if (param_2 == 0) goto LAB_00024d6c;
  }
  else {
    pbVar1 = (byte *)(*DAT_00075870)(param_2 + 1);
    if (pbVar1 == (byte *)0x0) {
      return 0x1b;
    }
    *param_3 = (int)pbVar1;
  }
  pbVar5 = pbVar1;
  do {
    bVar4 = *param_1;
    if (param_2 < 3 || bVar4 != 0x25) {
code_r0x00024e2a:
      param_1 = param_1 + 1;
      param_2 = param_2 - 1;
    }
    else {
      uVar2 = (uint)param_1[1];
      if ((9 < uVar2 - 0x30) && (5 < (uVar2 & 0xffffffdf) - 0x41)) goto code_r0x00024e2a;
      uVar3 = (uint)param_1[2];
      if ((9 < uVar3 - 0x30) && (5 < (uVar3 & 0xffffffdf) - 0x41)) goto code_r0x00024e2a;
      param_1 = param_1 + 3;
      param_2 = param_2 - 3;
      bVar4 = "XFERINFOFUNCTION"[uVar3 + 0xc] | "XFERINFOFUNCTION"[uVar2 + 0xc] << 4;
    }
    if ((bVar4 < 0x20 && param_5 == 3) || (param_5 == 4 && bVar4 == 0)) {
      (*DAT_00075874)(*param_3);
      *param_3 = 0;
      return 3;
    }
    pbVar1 = pbVar5 + 1;
    *pbVar5 = bVar4;
    pbVar5 = pbVar1;
  } while (param_2 != 0);
LAB_00024d6c:
  *pbVar1 = 0;
  if (param_4 != (int *)0x0) {
    *param_4 = (int)pbVar1 - *param_3;
  }
  return 0;
}
