// 功能：内部函数：作为内部辅助例程执行数据处理；调用 xmlXPathErr，操作全局量 LAB_0005a6c2、LAB_0005a676，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0005a5cc
// 地址：0x5a5cc
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

uint FUN_0005a5cc(undefined4 *param_1,undefined4 *param_2)

{
  byte bVar1;
  byte *pbVar2;
  uint uVar3;
  uint uVar4;
  bool bVar5;

  if (param_1 == (undefined4 *)0x0) {
    return 0;
  }
  pbVar2 = (byte *)*param_1;
  bVar1 = *pbVar2;
  if (-1 < (char)*pbVar2) {
    *param_2 = 1;
    return (uint)*pbVar2;
  }
  if ((pbVar2[1] & 0xc0) != 0x80) {
LAB_0005a6c2:
    *param_2 = 0;
    xmlXPathErr(param_1,0x14);
    return 0;
  }
  if ((bVar1 & 0xe0) == 0xe0) {
    if ((pbVar2[2] & 0xc0) != 0x80) goto LAB_0005a6c2;
    if ((bVar1 & 0xf0) != 0xf0) {
      *param_2 = 3;
      bVar1 = pbVar2[2];
      uVar4 = (pbVar2[1] & 0x3f) << 6 | (uint)(ushort)((ushort)*pbVar2 << 0xc);
      goto LAB_0005a676;
    }
    if (((bVar1 & 0xf8) != 0xf0) || ((pbVar2[3] & 0xc0) != 0x80)) goto LAB_0005a6c2;
    *param_2 = 4;
    uVar4 = (pbVar2[1] & 0x3f) << 0xc | (*pbVar2 & 7) << 0x12 | pbVar2[3] & 0x3f;
    uVar3 = (pbVar2[2] & 0x3f) << 6;
  }
  else {
    *param_2 = 2;
    bVar1 = pbVar2[1];
    uVar4 = (*pbVar2 & 0x1f) << 6;
LAB_0005a676:
    uVar3 = bVar1 & 0x3f;
  }
  uVar4 = uVar4 | uVar3;
  if (uVar4 < 0x100) {
    if ((1 < uVar4 - 9) && (uVar4 != 0xd)) {
      if (uVar4 < 0x20) {
        bVar5 = true;
      }
      else {
        bVar5 = false;
      }
      goto LAB_0005a654;
    }
  }
  else if ((0xd6ff < uVar4 - 0x100) && (0x1ffd < uVar4 - 0xe000)) {
    bVar5 = 0xfffff < uVar4 - 0x10000;
    goto LAB_0005a654;
  }
  bVar5 = false;
LAB_0005a654:
  if (bVar5) {
    xmlXPathErr(param_1,0x15);
    uVar4 = 0;
  }
  return uVar4;
}
