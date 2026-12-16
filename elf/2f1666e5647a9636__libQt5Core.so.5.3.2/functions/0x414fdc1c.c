// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_41501df0、FUN_414fd9d2、QLocaleData::bytearrayToLongLong、FUN_41501e1e，根据条件分支处理，读写参数对象字段。
// 名称：FUN_414fdc1c
// 地址：0x414fdc1c
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

undefined8
FUN_414fdc1c(undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4,bool *param_5,
            undefined4 param_6)

{
  int iVar1;
  undefined8 uVar2;
  undefined1 auStack_130 [8];
  char *local_128;

  FUN_41501df0(auStack_130,0);
  iVar1 = FUN_414fd9d2(param_1,param_2,param_3,param_6,auStack_130);
  if (iVar1 == 0) {
    if (param_5 != (bool *)0x0) {
      *param_5 = false;
    }
    uVar2 = 0;
  }
  else {
    uVar2 = QLocaleData::bytearrayToLongLong(local_128,param_4,param_5,(bool *)0x0);
  }
  FUN_41501e1e(auStack_130);
  return uVar2;
}
