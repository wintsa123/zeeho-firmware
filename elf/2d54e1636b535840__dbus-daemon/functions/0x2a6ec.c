// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0002a270、FUN_0002f488、path、FUN_0001ff30、FUN_0001f900，使用字符串 "Attempted to unregister path (path[0] = %s pa…"，并访问全局量 DAT_00045134，根据条件分支处理。
// 名称：FUN_0002a6ec
// 地址：0x2a6ec
// 组件：dbus-daemon
// 反编译器：Ghidra 12.2

void FUN_0002a6ec(int param_1,undefined4 *param_2)

{
  int iVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined4 uVar4;
  undefined4 local_1c;
  code *local_18;
  undefined4 local_14;

  local_1c = 1;
  local_18 = (code *)0x0;
  local_14 = 0;
  iVar1 = FUN_0002a270(*(undefined4 *)(param_1 + 8),param_2,&local_1c,&local_18,&local_14);
  if (iVar1 == 0) {
    puVar2 = (undefined *)*param_2;
    if (puVar2 == (undefined *)0x0) {
      puVar2 = &DAT_00045134;
      puVar3 = &DAT_00045134;
    }
    else {
      puVar3 = (undefined *)param_2[1];
      if (puVar3 == (undefined *)0x0) {
        puVar3 = &DAT_00045134;
      }
    }
    FUN_0002f488("Attempted to unregister path (path[0] = %s path[1] = %s) which isn\'t registered\n"
                 ,puVar2,puVar3);
  }
  uVar4 = *(undefined4 *)(param_1 + 4);
  FUN_0001ff30(uVar4);
  FUN_0001f900(uVar4);
  if (local_18 != (code *)0x0) {
    (*local_18)(uVar4,local_14);
  }
  FUN_00020ff0(uVar4);
  return;
}
