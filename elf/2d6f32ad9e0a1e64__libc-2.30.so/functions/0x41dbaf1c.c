// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_41dc1cf4、FUN_41dbcfcc、FUN_41dbbc00、FUN_41db4e70，操作全局量 DAT_41e5fdac，根据条件分支处理，读写参数对象字段。
// 名称：FUN_41dbaf1c
// 地址：0x41dbaf1c
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

undefined4
FUN_41dbaf1c(undefined4 *param_1,int param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5)

{
  undefined4 uVar1;
  undefined1 auStack_25c [148];
  undefined1 auStack_1c8 [72];
  undefined4 local_180;
  int local_16c;
  undefined1 auStack_120 [260];

  local_180 = 0;
  if (param_2 != 0) {
    FUN_41dc1cf4(auStack_1c8,0x8000,0,auStack_25c,&DAT_41e5fdac);
    FUN_41dbcfcc(auStack_1c8,1);
    *param_1 = 0;
    FUN_41dbbc00(auStack_1c8,param_1,param_2 + -1,param_1);
    uVar1 = FUN_41db4e70(auStack_1c8,param_3,param_4,param_5);
    if (*(undefined1 **)(local_16c + 0x18) != auStack_120) {
      **(undefined4 **)(local_16c + 0x10) = 0;
      return uVar1;
    }
  }
  return 0xffffffff;
}
