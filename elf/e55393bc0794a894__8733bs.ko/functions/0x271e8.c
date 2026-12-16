// 功能：更新 network。
// 名称：update_network
// 地址：0x271e8
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void update_network(int param_1,int param_2,int param_3,int param_4)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  undefined1 uVar5;
  undefined1 uVar6;

  cVar1 = *(char *)(param_2 + 0x81);
  if ((*(uint *)(param_3 + 0x18) & 1) != 0) {
    iVar4 = *(int *)(param_1 + 0x58);
    iVar2 = is_same_network(param_3 + 0x105,param_2,0);
    if (iVar2 != 0) {
      uVar6 = *(undefined1 *)(param_3 + 0x1306);
      uVar5 = *(undefined1 *)(param_3 + 0x1307);
      if ((cVar1 != 'e') && (*(int *)(param_2 + 0x58) != -0x6e)) {
        iVar4 = (*(int *)(param_2 + 0x58) + *(int *)(param_1 + 0x58) * 4) / 5;
      }
      goto LAB_000272a8;
    }
  }
  if ((cVar1 == 'e') || (*(int *)(param_2 + 0x58) == -0x6e)) {
    uVar6 = *(undefined1 *)(param_1 + 0x80);
    uVar5 = *(undefined1 *)(param_1 + 0x81);
    iVar4 = *(int *)(param_1 + 0x58);
  }
  else {
    uVar6 = (undefined1)
            (((uint)((ulonglong)
                     ((uint)*(byte *)(param_2 + 0x80) + (uint)*(byte *)(param_1 + 0x80) * 4) *
                     0xcccccccd >> 0x20) & 0x3ff) >> 2);
    uVar5 = (undefined1)
            (((uint)((ulonglong)
                     ((uint)*(byte *)(param_2 + 0x81) + (uint)*(byte *)(param_1 + 0x81) * 4) *
                     0xcccccccd >> 0x20) & 0x3ff) >> 2);
    iVar4 = (*(int *)(param_2 + 0x58) + *(int *)(param_1 + 0x58) * 4) / 5;
  }
LAB_000272a8:
  if (param_4 != 0) {
    *(undefined1 *)(param_1 + 10) = *(undefined1 *)(param_2 + 10);
    *(undefined1 *)(param_1 + 0xb) = *(undefined1 *)(param_2 + 0xb);
    _rtw_memcpy(param_1,param_2,*(int *)(param_2 + 0x88) + 0x94);
  }
  uVar3 = *(undefined4 *)(param_2 + 0x390);
  *(undefined4 *)(param_1 + 0x38c) = *(undefined4 *)(param_2 + 0x38c);
  *(undefined4 *)(param_1 + 0x390) = uVar3;
  *(undefined1 *)(param_1 + 0x80) = uVar6;
  *(undefined1 *)(param_1 + 0x81) = uVar5;
  *(int *)(param_1 + 0x58) = iVar4;
  return;
}
