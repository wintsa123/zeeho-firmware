// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_418cd85a、FUN_4191c288、FUN_4191fd28、FUN_4191c26a、FUN_4191c3bc，操作全局量 DAT_419a2261，根据条件分支处理，读写参数对象字段。
// 名称：FUN_4191c50c
// 地址：0x4191c50c
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 * FUN_4191c50c(undefined4 *param_1,char *param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined8 uVar4;
  undefined4 *local_20;
  char *pcStack_1c;
  undefined4 uStack_18;

  local_20 = param_1;
  pcStack_1c = param_2;
  uStack_18 = param_3;
  iVar1 = FUN_418cd85a(param_3);
  if (iVar1 == 0) {
    *param_1 = &QArrayData::shared_null;
  }
  else {
    iVar1 = FUN_4191c288(param_2,param_3);
    iVar2 = FUN_4191fd28();
    if (iVar2 == 0) {
      uVar4 = FUN_4191c26a(iVar1 + 0x18);
      uVar3 = (undefined4)((ulonglong)uVar4 >> 0x20);
      FUN_4191c3bc(param_1,uVar3,(int)uVar4,uVar3);
    }
    else {
      FUN_418a7724(&local_20,&DAT_419a2261);
      uVar3 = QString::fromLatin1_helper(pcStack_1c,(int)local_20);
      *param_1 = uVar3;
    }
  }
  return param_1;
}
