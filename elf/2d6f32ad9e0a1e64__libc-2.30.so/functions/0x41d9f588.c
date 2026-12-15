// 功能：实现 __strtod_nan：处理相关业务逻辑；调用 FUN_41d9ae84，操作全局量 DAT_41e612d4，根据条件分支处理，包含循环遍历。
// 名称：__strtod_nan
// 地址：0x41d9f588
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

undefined4 __strtod_nan(byte *param_1,undefined4 *param_2,uint param_3)

{
  byte *pbVar1;
  undefined4 uVar2;
  uint uVar3;
  uint uVar4;
  byte *pbVar5;
  uint uVar6;
  bool bVar7;
  bool bVar8;
  byte *local_1c;

  pbVar1 = param_1;
  do {
    pbVar5 = pbVar1;
    uVar4 = (uint)*pbVar5;
    uVar6 = uVar4 - 0x30;
    uVar3 = (uVar4 & 0xffffffdf) - 0x41;
    bVar8 = 8 < uVar6;
    bVar7 = uVar6 == 9;
    if (9 < uVar6) {
      bVar8 = 0x18 < uVar3;
      bVar7 = uVar3 == 0x19;
    }
    pbVar1 = pbVar5 + 1;
  } while ((!bVar8 || bVar7) || (uVar4 == 0x5f));
  if ((uVar4 != param_3) ||
     (uVar2 = FUN_41d9ae84(param_1,&local_1c,0,0,&DAT_41e612d4), local_1c != pbVar5)) {
    uVar2 = 0;
  }
  if (param_2 != (undefined4 *)0x0) {
    *param_2 = pbVar5;
  }
  return uVar2;
}
