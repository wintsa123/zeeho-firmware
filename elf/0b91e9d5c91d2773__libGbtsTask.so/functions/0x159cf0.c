// 功能：实现 CsrBtStrICmp：处理相关业务逻辑；调用 block，操作全局量 LAB_00159d2a，根据条件分支处理，包含循环遍历。
// 名称：CsrBtStrICmp
// 地址：0x159cf0
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x00159d4c) */

void CsrBtStrICmp(byte *param_1,byte *param_2)

{
  uint uVar1;
  uint uVar2;

  uVar2 = (uint)*param_1;
  if (uVar2 != 0) goto LAB_00159d2a;
  do {
    uVar1 = (uint)*param_2;
    if (uVar1 == 0) {
      return;
    }
    while( true ) {
      if (uVar1 - 0x61 < 0x1a) {
        uVar1 = uVar1 & 0xdf;
      }
      if (uVar2 != uVar1) {
        return;
      }
      param_1 = param_1 + 1;
      uVar2 = (uint)*param_1;
      param_2 = param_2 + 1;
      if (uVar2 == 0) break;
LAB_00159d2a:
      if (uVar2 - 0x61 < 0x1a) {
        uVar2 = uVar2 & 0xdf;
        uVar1 = (uint)*param_2;
      }
      else {
        uVar1 = (uint)*param_2;
      }
    }
  } while( true );
}
