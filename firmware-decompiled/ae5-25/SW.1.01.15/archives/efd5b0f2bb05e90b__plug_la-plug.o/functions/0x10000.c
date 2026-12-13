// 功能：功能未能确认；代码段的 Thumb 入口，缺少重定位信息，自指分支不能证明递归或死循环。
// 名称：FUN_00010000
// 地址：0x10000
// 组件：plug_la-plug.o
// 反编译器：Ghidra 12.2

void FUN_00010000(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 local_24;

  while( true ) {
    local_24 = 0;
    iVar1 = switchD_00010056::default(param_2,param_3,0,0,&local_24);
    if (iVar1 == -1) {
      return;
    }
    if (iVar1 == 0x68) break;
    switch(iVar1) {
    case 0x101:
      uVar2 = FUN_0001007a(uRam00000000);
      FUN_00010082(param_1,uVar2);
      break;
    case 0x102:
      FUN_00010070(param_1);
      break;
    case 0x103:
      FUN_00010068(param_1);
      break;
    case 0x104:
      FUN_00010060(param_1);
    }
  }
  FUN_00010090(0);
  return;
}
