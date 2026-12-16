// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0008b6e8、FUN_00095dbc、FUN_00063e50、FUN_00095d24、FUN_000641ac，操作全局量 DAT_000da64a，根据条件分支处理。
// 名称：FUN_00065af4
// 地址：0x65af4
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_00065af4(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 local_454 [2];
  undefined1 auStack_44c [36];
  undefined4 local_428;
  undefined4 uStack_424;
  undefined1 local_418;
  undefined4 local_414;

  local_454[0] = param_2;
  FUN_0008b6e8(&local_428,0,0x420);
  local_428 = 0x20;
  uStack_424 = 0x10010;
  local_418 = DAT_000da64a;
  FUN_00095dbc(auStack_44c);
  local_414 = FUN_00063e50(param_1);
  FUN_00095d24(&local_428,0x420,10,local_454,4);
  iVar1 = FUN_000641ac(auStack_44c,&local_428,0);
  if (iVar1 < 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00080764();
  }
  return;
}
