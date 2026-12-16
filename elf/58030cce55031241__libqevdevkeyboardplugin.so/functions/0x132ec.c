// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0001259e、FUN_000125fc、FUN_000129f2、FUN_000128e8，操作全局量 LAB_0001331a，按多分支选择处理路径，读写参数对象字段。
// 名称：FUN_000132ec
// 地址：0x132ec
// 组件：libqevdevkeyboardplugin.so
// 反编译器：Ghidra 12.2

void FUN_000132ec(undefined4 param_1,undefined4 *param_2,undefined4 param_3,int param_4)

{
  undefined4 *local_c;

  if (param_2 != (undefined4 *)0x0) {
    return;
  }
  local_c = param_2;
  switch(param_3) {
  case 0:
    FUN_0001259e(param_1,*(undefined4 *)(param_4 + 4));
    break;
  case 1:
    local_c = &QArrayData::shared_null;
    FUN_0001259e(param_1,&local_c);
    goto LAB_0001331a;
  case 2:
    FUN_000125fc(param_1,*(undefined4 *)(param_4 + 4));
    break;
  case 3:
    local_c = &QArrayData::shared_null;
    FUN_000125fc(param_1,&local_c);
LAB_0001331a:
    FUN_000129f2(&local_c);
    break;
  case 4:
    FUN_000128e8(param_1,*(undefined4 *)(param_4 + 4),param_3,param_4,param_1);
  }
  return;
}
