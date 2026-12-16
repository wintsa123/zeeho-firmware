// 功能：实现 __divmoddi4：处理相关业务逻辑；调用 LZCOUNT、CARRY4，操作全局量 LAB_420d2598，根据条件分支处理，包含循环遍历。
// 名称：__divmoddi4
// 地址：0x420d24ac
// 组件：libgcc_s.so.1
// 反编译器：Ghidra 12.2

undefined8 __divmoddi4(uint param_1,uint param_2,uint param_3,uint param_4,uint *param_5)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  bool bVar12;

  if ((int)param_2 < 0) {
    bVar12 = param_1 != 0;
    param_1 = -param_1;
    uVar10 = 0xffffffff;
    param_2 = -param_2 - (uint)bVar12;
  }
  else {
    uVar10 = 0;
  }
  if ((int)param_4 < 0) {
    bVar12 = param_3 != 0;
    param_3 = -param_3;
    uVar11 = ~uVar10;
    param_4 = -param_4 - (uint)bVar12;
  }
  else {
    uVar11 = uVar10;
  }
  bVar12 = param_4 <= param_2;
  if (param_2 == param_4) {
    bVar12 = param_3 <= param_1;
  }
  if (bVar12) {
    iVar2 = LZCOUNT(param_4);
    if (param_4 == 0) {
      iVar2 = LZCOUNT(param_3) + 0x20;
    }
    iVar6 = LZCOUNT(param_2);
    if (param_2 == 0) {
      iVar6 = LZCOUNT(param_1) + 0x20;
    }
    uVar5 = iVar2 - iVar6;
    uVar9 = param_4 << (uVar5 & 0xff) | param_3 << (uVar5 - 0x20 & 0xff) |
            param_3 >> (0x20 - uVar5 & 0xff);
    param_3 = param_3 << (uVar5 & 0xff);
    bVar12 = uVar9 <= param_2;
    if (param_2 == uVar9) {
      bVar12 = param_3 <= param_1;
    }
    if (bVar12) {
      uVar4 = 0 << (uVar5 & 0xff) | 1 << (uVar5 - 0x20 & 0xff) | 1U >> (0x20 - uVar5 & 0xff);
      bVar12 = param_1 < param_3;
      param_1 = param_1 - param_3;
      param_2 = (param_2 - uVar9) - (uint)bVar12;
      uVar1 = 1 << (uVar5 & 0xff);
    }
    else {
      uVar1 = 0;
      uVar4 = 0;
    }
    if (uVar5 != 0) {
      uVar8 = param_3 >> 1 | uVar9 << 0x1f;
      uVar9 = uVar9 >> 1;
      uVar3 = uVar5;
      do {
        while( true ) {
          bVar12 = uVar9 <= param_2;
          if (param_2 == uVar9) {
            bVar12 = uVar8 <= param_1;
          }
          if (bVar12) break;
          bVar12 = CARRY4(param_1,param_1);
          param_1 = param_1 * 2;
          param_2 = param_2 * 2 + (uint)bVar12;
          uVar3 = uVar3 - 1;
          if (uVar3 == 0) goto LAB_420d2598;
        }
        bVar12 = param_1 < uVar8;
        uVar7 = param_1 - uVar8;
        param_1 = uVar7 * 2 + 1;
        param_2 = ((param_2 - uVar9) - (uint)bVar12) * 2 + (uint)CARRY4(uVar7,uVar7) +
                  (uint)(0xfffffffe < uVar7 * 2);
        uVar3 = uVar3 - 1;
      } while (uVar3 != 0);
LAB_420d2598:
      uVar3 = uVar1 + param_1;
      iVar2 = param_2 + CARRY4(uVar1,param_1);
      param_1 = param_1 >> (uVar5 & 0xff) | param_2 << (0x20 - uVar5 & 0xff) |
                param_2 >> (uVar5 - 0x20 & 0xff);
      param_2 = param_2 >> (uVar5 & 0xff);
      uVar9 = param_1 << (uVar5 & 0xff);
      uVar1 = uVar3 - uVar9;
      uVar4 = ((uVar4 + iVar2) -
              (param_2 << (uVar5 & 0xff) | param_1 << (uVar5 - 0x20 & 0xff) |
              param_1 >> (0x20 - uVar5 & 0xff))) - (uint)(uVar3 < uVar9);
    }
  }
  else {
    uVar1 = 0;
    uVar4 = 0;
  }
  if (uVar11 != 0) {
    bVar12 = uVar1 != 0;
    uVar1 = -uVar1;
    uVar4 = -uVar4 - (uint)bVar12;
  }
  if (uVar10 != 0) {
    bVar12 = param_1 != 0;
    param_1 = -param_1;
    param_2 = -param_2 - (uint)bVar12;
  }
  *param_5 = param_1;
  param_5[1] = param_2;
  return CONCAT44(uVar4,uVar1);
}
