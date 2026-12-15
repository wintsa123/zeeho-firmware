// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_41501df0、FUN_414fd9d2、QLocaleData::bytearrayToDouble、FUN_41501e1e，根据条件分支处理，读写参数对象字段。
// 名称：FUN_414fdb48
// 地址：0x414fdb48
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4
FUN_414fdb48(undefined4 param_1,undefined4 param_2,undefined4 param_3,bool *param_4,
            undefined4 param_5)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 auStack_130 [8];
  char *local_128;

  FUN_41501df0(auStack_130,0);
  iVar1 = FUN_414fd9d2(param_1,param_2,param_3,param_5,auStack_130);
  if (iVar1 == 0) {
    if (param_4 != (bool *)0x0) {
      *param_4 = false;
    }
    uVar2 = 0;
  }
  else {
    uVar2 = QLocaleData::bytearrayToDouble(local_128,param_4,(bool *)0x0);
  }
  FUN_41501e1e(auStack_130);
  return uVar2;
}
