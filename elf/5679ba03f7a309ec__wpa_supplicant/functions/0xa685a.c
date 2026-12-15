// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000204c8，使用字符串 "WPA: PTK0 rekey not allowed, disconnect %02x:…"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_000a685a
// 地址：0xa685a
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_000a685a(int *param_1)

{
  if (param_1 != (int *)0x0) {
    if (*(char *)((int)param_1 + 0x211) == '\0') {
      if (*(int *)(*param_1 + 0x60) != 0) {
        FUN_000204c8(3,"WPA: PTK0 rekey not allowed, disconnect %02x:%02x:%02x:%02x:%02x:%02x",
                     (char)param_1[2],*(undefined1 *)((int)param_1 + 9),
                     *(undefined1 *)((int)param_1 + 10),*(undefined1 *)((int)param_1 + 0xb),
                     (char)param_1[3],*(undefined1 *)((int)param_1 + 0xd));
        *(undefined1 *)(param_1 + 9) = 1;
        *(undefined2 *)((int)param_1 + 0x26) = 7;
        return;
      }
    }
    else {
      *(byte *)(param_1 + 0x84) = *(byte *)(param_1 + 0x84) ^ 1;
    }
    *(undefined1 *)((int)param_1 + 0x266) = 1;
    *(undefined1 *)((int)param_1 + 0x212) = 0;
  }
  return;
}
