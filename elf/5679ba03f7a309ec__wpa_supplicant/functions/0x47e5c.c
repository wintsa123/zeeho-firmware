// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000204c8、invalid、type、frame，使用字符串 "RSN: EAPOL frame payload size %lu invalid (fr…"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00047e5c
// 地址：0x47e5c
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

uint FUN_00047e5c(int param_1,uint param_2,undefined4 param_3,undefined4 param_4)

{
  char *pcVar1;
  char cVar2;
  uint uVar3;

  if (0x50 < param_2) {
    cVar2 = *(char *)(param_1 + 1);
    if (cVar2 == '\x03') {
      uVar3 = (*(ushort *)(param_1 + 2) & 0xff) << 8 | (uint)(*(ushort *)(param_1 + 2) >> 8);
      if ((param_2 - 4 < uVar3) || (uVar3 < 0x4d)) {
        FUN_000204c8(2,"RSN: EAPOL frame payload size %lu invalid (frame size %lu)",uVar3,param_2,
                     param_4);
        return 0xffffffff;
      }
      cVar2 = *(char *)(param_1 + 4);
      if (cVar2 == '\x02') {
        return (uint)(*(byte *)(param_1 + 6) >> 7);
      }
      pcVar1 = "RSN: EAPOL-Key type (%d) unknown, discarded";
    }
    else {
      pcVar1 = "RSN: EAPOL frame (type %u) discarded, not a Key frame";
    }
    FUN_000204c8(2,pcVar1,cVar2,param_2,param_4);
  }
  return 0xffffffff;
}
