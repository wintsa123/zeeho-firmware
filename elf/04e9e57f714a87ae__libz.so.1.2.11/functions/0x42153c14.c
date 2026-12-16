// 功能：实现 deflateResetKeep：清理、释放相关资源或注销对象；调用 crc32、adler32、FUN_4215ada8，操作全局量 LAB_42153cd6、LAB_42153cd2，根据条件分支处理，读写参数对象字段。
// 名称：deflateResetKeep
// 地址：0x42153c14
// 组件：libz.so.1.2.11
// 反编译器：Ghidra 12.2

undefined4 deflateResetKeep(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  int *piVar7;

  if (param_1 == 0) {
    return 0xfffffffe;
  }
  if ((((*(int *)(param_1 + 0x20) == 0) || (*(int *)(param_1 + 0x24) == 0)) ||
      (piVar7 = *(int **)(param_1 + 0x1c), piVar7 == (int *)0x0)) || (param_1 != *piVar7)) {
    return 0xfffffffe;
  }
  iVar1 = piVar7[1];
  uVar5 = iVar1 - 0x5b;
  if (uVar5 < 0x17) {
    uVar6 = 0x401001 >> (uVar5 & 0xff);
  }
  else {
    uVar6 = 1;
  }
  uVar3 = (uint)(iVar1 != 0x2a && iVar1 != 0x45);
  if (uVar5 < 0x17) {
    uVar6 = ~uVar6 & 1;
  }
  if (iVar1 == 0x29a) {
    uVar3 = 0;
  }
  if ((uVar6 & uVar3 & (iVar1 - 0x39U & 0xffffffef) != 0) != 0) {
    return 0xfffffffe;
  }
  iVar4 = piVar7[6];
  iVar1 = piVar7[2];
  *(undefined4 *)(param_1 + 0x14) = 0;
  *(undefined4 *)(param_1 + 8) = 0;
  *(undefined4 *)(param_1 + 0x18) = 0;
  *(undefined4 *)(param_1 + 0x2c) = 2;
  piVar7[4] = iVar1;
  piVar7[5] = 0;
  if (iVar4 < 0) {
    piVar7[6] = -iVar4;
    if (iVar4 == -2) goto LAB_42153cd6;
LAB_42153cd2:
    iVar1 = 0x2a;
  }
  else {
    if (iVar4 == 2) {
LAB_42153cd6:
      piVar7[1] = 0x39;
      uVar2 = crc32(0,0,0,0x39,param_4);
      goto LAB_42153cb4;
    }
    iVar1 = 0x71;
    if (iVar4 != 0) goto LAB_42153cd2;
  }
  piVar7[1] = iVar1;
  uVar2 = adler32(0,0);
LAB_42153cb4:
  *(undefined4 *)(param_1 + 0x30) = uVar2;
  piVar7[10] = 0;
  FUN_4215ada8(piVar7);
  return 0;
}
