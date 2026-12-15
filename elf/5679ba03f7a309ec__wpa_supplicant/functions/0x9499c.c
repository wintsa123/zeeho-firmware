// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000204c8、FUN_000257a0、FUN_000931fe，使用字符串 "HT: Forty MHz Intolerant is set by STA %02x:%…"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0009499c
// 地址：0x9499c
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_0009499c(int param_1,int param_2)

{
  byte bVar1;

  if (**(int **)(param_1 + 0x464) == 1) {
    FUN_000204c8(3,
                 "HT: Forty MHz Intolerant is set by STA %02x:%02x:%02x:%02x:%02x:%02x in Association Request"
                 ,*(undefined1 *)(param_2 + 8),*(undefined1 *)(param_2 + 9),
                 *(undefined1 *)(param_2 + 10),*(undefined1 *)(param_2 + 0xb),
                 *(undefined1 *)(param_2 + 0xc),*(undefined1 *)(param_2 + 0xd));
    bVar1 = *(byte *)(param_2 + 0x4d);
    if ((bVar1 & 0x20) == 0) {
      *(byte *)(param_2 + 0x4d) = bVar1 | 0x20;
      *(int *)(param_1 + 0x498) = *(int *)(param_1 + 0x498) + 1;
      FUN_000257a0(0x943e1,param_1,bVar1 & 0x20);
      if ((*(int *)(*(int *)(param_1 + 0xc) + 0x124) != 0) &&
         ((*(uint *)(param_1 + 0x438) & 0x100) != 0)) {
        *(uint *)(*(int *)(param_1 + 0xc) + 0x124) = bVar1 & 0x20;
        FUN_000931fe(param_1);
        return;
      }
    }
  }
  return;
}
