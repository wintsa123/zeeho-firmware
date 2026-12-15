// 功能：内部函数：作为内部辅助例程执行数据处理；调用 strcmp，操作全局量 PTR_s_black_0004ea0c、PTR_DAT_0004ea10，根据条件分支处理，包含循环遍历。
// 名称：FUN_0002a9c8
// 地址：0x2a9c8
// 组件：libblkid.so.1.1.0
// 反编译器：Ghidra 12.2

undefined * FUN_0002a9c8(char *param_1)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;

  if (param_1 != (char *)0x0) {
    uVar3 = 0;
    uVar4 = 0x16;
    while (uVar3 < uVar4) {
      while( true ) {
        uVar2 = uVar3 + uVar4 >> 1;
        iVar1 = strcmp(param_1,(&PTR_s_black_0004ea0c)[uVar2 * 2]);
        if (iVar1 < 0) break;
        if (iVar1 == 0) {
          return (&PTR_DAT_0004ea10)[uVar2 * 2];
        }
        uVar3 = uVar2 + 1;
        if (uVar4 <= uVar3) {
          return (undefined *)0x0;
        }
      }
      uVar4 = uVar2;
    }
  }
  return (undefined *)0x0;
}
