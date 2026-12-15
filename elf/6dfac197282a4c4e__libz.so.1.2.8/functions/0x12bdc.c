// 功能：实现 deflateSetDictionary：设置、写入或发送数据；调用 adler32、memset、FUN_000122e4，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：deflateSetDictionary
// 地址：0x12bdc
// 组件：libz.so.1.2.8
// 反编译器：Ghidra 12.2

undefined4 deflateSetDictionary(int *param_1,int param_2,uint param_3)

{
  int iVar1;
  void *__s;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  uint uVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  uint uVar13;
  uint uVar14;

  if (((((param_1 == (int *)0x0) || (iVar10 = param_1[7], iVar10 == 0)) || (param_2 == 0)) ||
      ((iVar11 = *(int *)(iVar10 + 0x18), iVar11 == 2 ||
       ((iVar11 == 1 && (*(int *)(iVar10 + 4) != 0x2a)))))) || (*(int *)(iVar10 + 0x74) != 0)) {
    uVar2 = 0xfffffffe;
  }
  else {
    if (iVar11 == 1) {
      iVar1 = adler32(param_1[0xc],param_2,param_3,0,param_1,param_2,param_3);
      param_1[0xc] = iVar1;
    }
    *(undefined4 *)(iVar10 + 0x18) = 0;
    uVar5 = param_3;
    if (*(uint *)(iVar10 + 0x2c) <= param_3) {
      if (iVar11 == 0) {
        iVar1 = *(int *)(iVar10 + 0x4c);
        __s = *(void **)(iVar10 + 0x44);
        *(undefined2 *)((int)__s + (iVar1 + 0x7fffffff) * 2) = 0;
        memset(__s,0,(iVar1 + -1) * 2);
        *(undefined4 *)(iVar10 + 0x6c) = 0;
        *(undefined4 *)(iVar10 + 0x5c) = 0;
        *(undefined4 *)(iVar10 + 0x16b4) = 0;
      }
      uVar5 = *(uint *)(iVar10 + 0x2c);
      param_2 = param_2 + (param_3 - uVar5);
    }
    iVar1 = param_1[1];
    iVar6 = *param_1;
    *param_1 = param_2;
    param_1[1] = uVar5;
    while( true ) {
      FUN_000122e4(iVar10);
      uVar7 = *(uint *)(iVar10 + 0x74);
      uVar5 = *(uint *)(iVar10 + 0x6c);
      iVar4 = uVar7 + uVar5;
      if (uVar7 < 3) break;
      iVar8 = *(int *)(iVar10 + 0x38);
      uVar13 = *(uint *)(iVar10 + 0x58);
      uVar7 = *(uint *)(iVar10 + 0x54);
      iVar12 = *(int *)(iVar10 + 0x40);
      iVar3 = *(int *)(iVar10 + 0x44);
      uVar14 = *(uint *)(iVar10 + 0x34);
      do {
        uVar9 = (*(int *)(iVar10 + 0x48) << (uVar13 & 0xff) ^ (uint)*(byte *)(iVar8 + 2 + uVar5)) &
                uVar7;
        *(uint *)(iVar10 + 0x48) = uVar9;
        *(undefined2 *)(iVar12 + (uVar14 & uVar5) * 2) = *(undefined2 *)(iVar3 + uVar9 * 2);
        *(short *)(iVar3 + uVar9 * 2) = (short)uVar5;
        uVar5 = uVar5 + 1;
      } while (uVar5 != iVar4 - 2U);
      *(uint *)(iVar10 + 0x6c) = uVar5;
      *(undefined4 *)(iVar10 + 0x74) = 2;
    }
    *(int *)(iVar10 + 0x6c) = iVar4;
    *(int *)(iVar10 + 0x5c) = iVar4;
    uVar2 = 0;
    *(uint *)(iVar10 + 0x16b4) = uVar7;
    *(undefined4 *)(iVar10 + 0x74) = 0;
    *(undefined4 *)(iVar10 + 0x78) = 2;
    *(undefined4 *)(iVar10 + 0x60) = 2;
    *(undefined4 *)(iVar10 + 0x68) = 0;
    *param_1 = iVar6;
    param_1[1] = iVar1;
    *(int *)(iVar10 + 0x18) = iVar11;
  }
  return uVar2;
}
