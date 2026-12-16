// 功能：实现 deflateSetDictionary：设置、写入或发送数据；调用 adler32、memset、FUN_42152a0c，操作全局量 LAB_42153a40，根据条件分支处理，包含循环遍历。
// 名称：deflateSetDictionary
// 地址：0x42153990
// 组件：libz.so.1.2.11
// 反编译器：Ghidra 12.2

undefined4 deflateSetDictionary(int *param_1,int param_2,uint param_3)

{
  int iVar1;
  void *__s;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  undefined4 *puVar10;
  byte *pbVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  int iVar15;

  if (param_1 == (int *)0x0) {
    return 0xfffffffe;
  }
  if ((((param_1[8] == 0) || (param_1[9] == 0)) ||
      (puVar10 = (undefined4 *)param_1[7], puVar10 == (undefined4 *)0x0)) ||
     (param_1 != (int *)*puVar10)) {
    return 0xfffffffe;
  }
  iVar7 = puVar10[1];
  uVar4 = (uint)(iVar7 != 0x2a && iVar7 != 0x45);
  if (iVar7 - 0x5bU < 0x17) {
    uVar2 = ~(0x401001U >> (iVar7 - 0x5bU & 0xff)) & 1;
  }
  else {
    uVar2 = 1;
  }
  if (iVar7 == 0x29a) {
    uVar4 = 0;
  }
  if ((uVar2 & uVar4 & (iVar7 - 0x39U & 0xffffffef) != 0) != 0) {
    return 0xfffffffe;
  }
  if (param_2 == 0) {
    return 0xfffffffe;
  }
  iVar5 = puVar10[6];
  if (iVar5 == 2) {
    return 0xfffffffe;
  }
  if (iVar5 == 1) {
    if (iVar7 != 0x2a) {
      return 0xfffffffe;
    }
    if (puVar10[0x1d] != 0) {
      return 0xfffffffe;
    }
    iVar7 = adler32(param_1[0xc],param_2,param_3);
    uVar4 = puVar10[0xb];
    param_1[0xc] = iVar7;
    puVar10[6] = 0;
    if (param_3 < uVar4) goto LAB_42153a40;
  }
  else {
    if (puVar10[0x1d] != 0) {
      return 0xfffffffe;
    }
    uVar4 = puVar10[0xb];
    puVar10[6] = 0;
    if (param_3 < uVar4) goto LAB_42153a40;
    if (iVar5 == 0) {
      iVar7 = puVar10[0x13];
      __s = (void *)puVar10[0x11];
      *(undefined2 *)((int)__s + (iVar7 + 0x7fffffff) * 2) = 0;
      memset(__s,0,(iVar7 + -1) * 2);
      uVar4 = puVar10[0xb];
      puVar10[0x1b] = 0;
      puVar10[0x17] = 0;
      puVar10[0x5ad] = 0;
    }
  }
  param_2 = param_2 + (param_3 - uVar4);
  param_3 = uVar4;
LAB_42153a40:
  iVar7 = param_1[1];
  param_1[1] = param_3;
  iVar8 = *param_1;
  *param_1 = param_2;
  FUN_42152a0c(puVar10);
  uVar4 = puVar10[0x1d];
  while (2 < uVar4) {
    uVar3 = puVar10[0x1b];
    uVar13 = puVar10[0x16];
    uVar12 = puVar10[0x15];
    pbVar11 = (byte *)(puVar10[0xe] + uVar3 + 1);
    iVar15 = puVar10[0x10];
    iVar1 = puVar10[0x11];
    uVar14 = puVar10[0xd];
    uVar9 = puVar10[0x12];
    uVar2 = uVar3;
    uVar6 = uVar3 + 1;
    while( true ) {
      pbVar11 = pbVar11 + 1;
      uVar9 = (uVar9 << (uVar13 & 0xff) ^ (uint)*pbVar11) & uVar12;
      puVar10[0x12] = uVar9;
      *(undefined2 *)(iVar15 + (uVar14 & uVar2) * 2) = *(undefined2 *)(iVar1 + uVar9 * 2);
      *(short *)(iVar1 + uVar9 * 2) = (short)uVar2;
      if (uVar6 == (uVar3 - 2) + uVar4) break;
      uVar2 = uVar6;
      uVar6 = uVar6 + 1;
    }
    puVar10[0x1d] = 2;
    puVar10[0x1b] = uVar6;
    FUN_42152a0c(puVar10);
    uVar4 = puVar10[0x1d];
  }
  iVar1 = puVar10[0x1b];
  puVar10[0x5ad] = uVar4;
  puVar10[0x1b] = iVar1 + uVar4;
  puVar10[0x17] = iVar1 + uVar4;
  *(undefined8 *)(puVar10 + 0x1d) = 0x200000000;
  puVar10[0x1a] = 0;
  puVar10[0x18] = 2;
  *param_1 = iVar8;
  param_1[1] = iVar7;
  puVar10[6] = iVar5;
  return 0;
}
