// 功能：内部函数：作为内部辅助例程执行数据处理；调用 direct_messages_bug、FUN_0004eaf8，使用字符串 "get_keymap_entry"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0004ed58
// 地址：0x4ed58
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

int FUN_0004ed58(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;

  iVar3 = *(int *)(param_1 + 0x10);
  if (param_2 < *(int *)(iVar3 + 0x78)) {
    return 0;
  }
  if (*(int *)(iVar3 + 0x7c) < param_2) {
    return 0;
  }
  iVar4 = *(int *)(iVar3 + 0x84);
  iVar2 = (param_2 - *(int *)(iVar3 + 0x78)) * 0x1c;
  iVar3 = iVar4 + iVar2;
  if (*(int *)(iVar4 + iVar2) != param_2) {
    if (*(int *)(param_1 + 0x14) == 0) {
      if ((*direct_config & 8) != 0) {
        return 0;
      }
      direct_messages_bug("get_keymap_entry","input.c",0x7d4,
                          "seem to be a slave with an empty keymap",param_4);
      iVar3 = 0;
    }
    else {
      iVar5 = *(int *)(*(int *)(param_1 + 0x14) + 0x14);
      *(int *)(iVar4 + iVar2) = param_2;
      iVar2 = (**(code **)(iVar5 + 0xc))(param_1,*(undefined4 *)(param_1 + 0x18),iVar3);
      if (iVar2 != 0) {
        return 0;
      }
      if (*(int *)(iVar3 + 8) == 0xf600) {
        uVar1 = FUN_0004eaf8(*(undefined4 *)(iVar3 + 0xc));
        *(undefined4 *)(iVar3 + 8) = uVar1;
      }
      if (*(int *)(iVar3 + 0x10) == 0) {
        *(undefined4 *)(iVar3 + 0x10) = *(undefined4 *)(iVar3 + 0xc);
      }
      if (*(int *)(iVar3 + 0x14) == 0) {
        *(undefined4 *)(iVar3 + 0x14) = *(undefined4 *)(iVar3 + 0xc);
      }
      if (*(int *)(iVar3 + 0x18) == 0) {
        *(undefined4 *)(iVar3 + 0x18) = *(undefined4 *)(iVar3 + 0x14);
      }
    }
  }
  return iVar3;
}
