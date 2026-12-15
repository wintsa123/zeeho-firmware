// 功能：内部函数：作为内部辅助例程执行数据处理；调用 strstr、atoi、FUN_0002fad8、FUN_0002f92e、Peer，使用字符串 "own="，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0003a354
// 地址：0x3a354
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4 FUN_0003a354(int param_1,char *param_2)

{
  char *pcVar1;
  int iVar2;
  int iVar3;

  pcVar1 = strstr(param_2," own=");
  if (pcVar1 != (char *)0x0) {
    iVar2 = atoi(pcVar1 + 5);
    iVar2 = FUN_0002fad8(*(undefined4 *)(param_1 + 0xf84),iVar2);
    if (iVar2 != 0) {
      *(undefined4 *)(iVar2 + 0xf8) = 1;
      pcVar1 = strstr(param_2," uri=");
      if (pcVar1 != (char *)0x0) {
        iVar3 = FUN_0002f92e(*(undefined4 *)(param_1 + 0xf84),pcVar1 + 5);
        if (iVar3 == 0) {
          pcVar1 = "DPP: Failed to parse URI from NFC Handover Select";
        }
        else {
          if (*(int *)(iVar3 + 0xf0) == *(int *)(iVar2 + 0xf0)) {
            return *(undefined4 *)(iVar3 + 8);
          }
          pcVar1 = "DPP: Peer (NFC Handover Selector) used different curve";
        }
        FUN_000204c8(3,pcVar1);
      }
    }
  }
  return 0xffffffff;
}
