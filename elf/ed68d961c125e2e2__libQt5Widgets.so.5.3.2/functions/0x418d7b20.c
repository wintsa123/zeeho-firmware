// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_418dc284、FUN_418dc276、FUN_418dc500、FUN_418dc2e8、FUN_418dc4dc，操作全局量 LAB_418d7b72，根据条件分支处理，包含循环遍历。
// 名称：FUN_418d7b20
// 地址：0x418d7b20
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

int * FUN_418d7b20(int *param_1,undefined4 *param_2,int param_3)

{
  int iVar1;
  int *piVar2;
  int local_20;
  undefined4 *local_1c;

  local_20 = 0;
  local_1c = param_2;
  do {
    iVar1 = FUN_418dc284(param_2 + 9);
    if (iVar1 <= local_20) {
      *param_1 = (int)&QListData::shared_null;
      return param_1;
    }
    piVar2 = (int *)FUN_418dc276(param_2 + 9);
    if (piVar2[2] == 0) {
      if (piVar2[1] == 0) {
        if (((-1 < piVar2[5] << 0x1f) && ((int *)*piVar2 != (int *)0x0)) &&
           (iVar1 = (**(code **)(*(int *)*piVar2 + 0x34))(), param_3 == iVar1)) {
          local_1c = &QListData::shared_null;
          FUN_418dc500(&local_1c,&local_20);
          *param_1 = (int)local_1c;
          goto LAB_418d7b72;
        }
      }
      else {
        FUN_418d7b20(&local_1c,piVar2[1],param_3);
        iVar1 = FUN_418dc2e8(&local_1c);
        if (iVar1 == 0) {
          FUN_418dc4dc(&local_1c,&local_20);
          *param_1 = (int)local_1c;
LAB_418d7b72:
          local_1c = &QListData::shared_null;
          FUN_4189290c(&local_1c);
          return param_1;
        }
        FUN_4189290c(&local_1c);
      }
    }
    local_20 = local_20 + 1;
  } while( true );
}
