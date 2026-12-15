// 功能：内部函数：作为内部辅助例程执行数据处理；调用 syscall，操作全局量 DAT_4178cbfc，根据条件分支处理。
// 名称：FUN_414de8b0
// 地址：0x414de8b0
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_414de8b0(undefined4 param_1,uint param_2,undefined4 param_3,undefined4 param_4)

{
  long lVar1;
  undefined4 uVar2;

  uVar2 = param_4;
  if (DAT_4178cbfc == 0xffffffff) {
    lVar1 = syscall(0xf0,&DAT_4178cbfc,0x81,0x2a,0,0,0,param_4);
    if (lVar1 == -1) {
      DAT_4178cbfc = 0;
    }
    else {
      DAT_4178cbfc = 0x80;
    }
  }
  syscall(0xf0,param_1,DAT_4178cbfc | param_2,param_3,param_4,0,0,uVar2);
  return;
}
