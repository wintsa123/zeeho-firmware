// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；使用字符串 "[TRACE]%s ===> "，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_000c9744
// 地址：0xc9744
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

undefined4 FUN_000c9744(int param_1)

{
  char cVar1;
  uint uVar2;
  int iVar3;

  iVar3 = *(int *)(param_1 + 0x128);
  (**(code **)(*(int *)(param_1 + 300) + 0x6c))
            (*(undefined4 *)(param_1 + 0x120),0,3,"[TRACE]%s ===>\n","update_oqt_free_space_8821c");
  uVar2 = (**(code **)(iVar3 + 0xd8))(param_1,0x10250028);
  *(char *)(param_1 + 0xf6) = (char)((uVar2 & 0xffffff) >> 0x10);
  *(char *)(param_1 + 0xf7) = (char)(uVar2 >> 0x18);
  *(undefined1 *)(param_1 + 0xf8) = 0;
  if ((uVar2 & 0xffffff) >> 0x10 == 0x20) {
    uVar2 = (**(code **)(iVar3 + 200))(param_1,0x41a);
    if (uVar2 != 0) {
      cVar1 = *(char *)(param_1 + 0xf8);
      do {
        cVar1 = cVar1 + '\x01';
        uVar2 = (int)(char)uVar2 & (int)(char)uVar2 - 1U & 0xff;
      } while (uVar2 != 0);
      *(char *)(param_1 + 0xf8) = cVar1;
    }
  }
  else {
    (**(code **)(*(int *)(param_1 + 300) + 0x6c))
              (*(undefined4 *)(param_1 + 0x120),0,3,"[TRACE]free_space->ac_oqt_num %d != %d\n",
               uVar2 >> 0x10 & 0xff,0x20);
  }
  (**(code **)(*(int *)(param_1 + 300) + 0x6c))
            (*(undefined4 *)(param_1 + 0x120),0,3,"[TRACE]%s <===\n","update_oqt_free_space_8821c");
  return 0;
}
