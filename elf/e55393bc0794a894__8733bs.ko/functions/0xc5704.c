// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_000c56b0，使用字符串 "[TRACE]%s ===> "，根据条件分支处理，读写参数对象字段。
// 名称：FUN_000c5704
// 地址：0xc5704
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

undefined4 FUN_000c5704(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  undefined4 local_20;
  uint local_1c;

  iVar3 = *(int *)(param_1 + 0x104);
  iVar2 = *(int *)(param_1 + 0x1f8);
  local_20 = 0;
  local_1c = 0;
  (**(code **)(*(int *)(param_1 + 0x108) + 0x6c))
            (*(undefined4 *)(param_1 + 0xfc),0,3,"[TRACE]%s ===>\n","update_oqt_free_space_8733b");
  if (iVar2 - 1U < 2) {
    uVar1 = 8;
  }
  else {
    uVar1 = 5;
  }
  (**(code **)(iVar3 + 0xe4))(param_1,0x10250028,uVar1,&local_20);
  *(char *)(param_1 + 0xd2) = (char)((uint)local_20 >> 0x10);
  *(char *)(param_1 + 0xd3) = (char)((uint)local_20 >> 0x18);
  *(undefined1 *)(param_1 + 0xd4) = 0;
  FUN_000c56b0(param_1,local_1c & 0xff);
  (**(code **)(*(int *)(param_1 + 0x108) + 0x6c))
            (*(undefined4 *)(param_1 + 0xfc),0,3,"[TRACE]%s <===\n","update_oqt_free_space_8733b");
  return 0;
}
