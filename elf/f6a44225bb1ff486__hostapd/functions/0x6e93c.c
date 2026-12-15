// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_000337a0、FUN_0006e928、FUN_00033632、free、FUN_0006dbf4，使用字符串 "EAP: EAP entering state INITIALIZE"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0006e93c
// 地址：0x6e93c
// 组件：hostapd
// 反编译器：Ghidra 12.2

void FUN_0006e93c(int *param_1,int param_2)

{
  if ((param_2 == 0) || (*param_1 != 1)) {
    *(undefined1 *)(param_1 + 0x28) = 1;
    FUN_000337a0(2,"EAP: EAP entering state INITIALIZE");
  }
  *param_1 = 1;
  if ((((char)param_1[6] != '\0') && (*(int *)(param_1[0x39] + 0x10) == 0)) && (param_1[0x2c] != 0))
  {
    FUN_0006e928(param_1);
  }
  param_1[0x1b] = -1;
  *(undefined1 *)(param_1 + 0x62) = 0;
  *(undefined2 *)((int)param_1 + 0x26) = 0;
  *(undefined1 *)(param_1 + 10) = 0;
  FUN_00033632(param_1[0xc],param_1[0xd]);
  param_1[0xc] = 0;
  param_1[0xd] = 0;
  free((void *)param_1[0xe]);
  param_1[0xe] = 0;
  param_1[0xf] = 0;
  *(undefined1 *)(param_1 + 0x10) = 0;
  *(undefined1 *)(param_1 + 6) = 0;
  if ((param_1[0x27] != 0) && (param_1[0x2b] != 0)) {
    (**(code **)(param_1[0x27] + 0x14))(param_1);
    param_1[0x2b] = 0;
  }
  param_1[0x27] = 0;
  param_1[0x37] = 0;
  if (*(char *)(param_1[0x39] + 0xc) != '\0') {
    param_1[0x1a] = 0;
    FUN_0006dbf4(param_1,param_1[3]);
    if ((char)param_1[0x20] != '\0') {
      param_1[0x1b] = param_1[0x21];
    }
  }
  param_1[0x59] = 0;
  param_1[0x5a] = 0;
  param_1[0x5b] = 0;
  FUN_000338a0(*(undefined4 *)(param_1[0x39] + 4),3,
               "CTRL-EVENT-EAP-STARTED %02x:%02x:%02x:%02x:%02x:%02x",
               *(undefined1 *)((int)param_1 + 0x181),*(undefined1 *)((int)param_1 + 0x182),
               *(undefined1 *)((int)param_1 + 0x183),(char)param_1[0x61],
               *(undefined1 *)((int)param_1 + 0x185),*(undefined1 *)((int)param_1 + 0x186));
  return;
}
