// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 gst_element_set_state、FUN_0000acb4、FUN_0000ba98、gettext、FUN_0000a738，使用字符串 "Now playing %s "，并访问全局量 DAT_0000fdc4，根据条件分支处理。
// 名称：FUN_0000bb44
// 地址：0xbb44
// 组件：gst-play-1.0
// 反编译器：Ghidra 12.2

int FUN_0000bb44(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;

  gst_element_set_state(*(undefined4 *)(param_1 + 0xc),2);
  FUN_0000acb4(param_1);
  uVar1 = FUN_0000ba98(param_1,param_2);
  uVar2 = gettext("Now playing %s\n");
  FUN_0000a738(uVar2,uVar1);
  g_free(uVar1);
  g_object_set(*(undefined4 *)(param_1 + 0xc),&DAT_0000fdc4,param_2,0);
  iVar3 = gst_element_set_state(*(undefined4 *)(param_1 + 0xc),3);
  if (iVar3 == 2) {
    iVar3 = FUN_0000a738("Prerolling...\r");
  }
  else if (iVar3 == 3) {
    iVar3 = FUN_0000a738("Pipeline is live.\n");
    *(undefined4 *)(param_1 + 0x24) = 1;
  }
  else if (iVar3 == 0) {
  }
  if (*(int *)(param_1 + 0x28) != 3) {
    iVar3 = gst_element_set_state(*(undefined4 *)(param_1 + 0xc),*(undefined4 *)(param_1 + 0x28));
  }
  return iVar3;
}
