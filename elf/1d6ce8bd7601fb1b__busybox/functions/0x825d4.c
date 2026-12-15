// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000823c8、FUN_0009ec7e、FUN_0009d046，使用字符串 "%d"，并访问全局量 DAT_000c58e6，根据条件分支处理。
// 名称：FUN_000825d4
// 地址：0x825d4
// 组件：busybox
// 反编译器：Ghidra 12.2

undefined4 FUN_000825d4(undefined4 param_1,undefined4 param_2,undefined4 *param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 local_50;
  undefined4 local_4c;
  undefined4 uStack_48;
  undefined *local_44;
  undefined *puStack_40;
  undefined1 *local_3c;
  undefined1 auStack_38 [36];

  local_50 = 0;
  iVar1 = FUN_000823c8();
  uVar2 = 0;
  if (iVar1 != 0) {
    if (param_3 == (undefined4 *)0x0) {
      local_44 = &DAT_000c58e6;
    }
    else {
      local_44 = (undefined *)*param_3;
    }
    puStack_40 = &DAT_000c58e6;
    local_4c = param_1;
    uStack_48 = param_2;
    uVar2 = FUN_0009ec7e();
    FUN_0009d046(auStack_38,0x20,"%d",uVar2);
    local_3c = auStack_38;
    (*(code *)**(undefined4 **)(iVar1 + 4))
              (iVar1,2,0x97ca9,&local_4c,0x97d93,&local_50,DAT_000d91e0,DAT_000d91e4);
    (**(code **)(*(int *)(iVar1 + 4) + 0x10))(iVar1);
    uVar2 = local_50;
  }
  return uVar2;
}
