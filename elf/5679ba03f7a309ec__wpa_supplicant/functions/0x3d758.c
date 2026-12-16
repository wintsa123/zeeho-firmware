// 功能：内部函数：作为内部辅助例程执行数据处理；调用 memcmp、FUN_00020888、min、max、FUN_000b07ba，使用字符串 "TDLS: min(Nonce)"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0003d758
// 地址：0x3d758
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_0003d758(int param_1,undefined4 *param_2,undefined4 *param_3)

{
  int iVar1;
  void *__s1;
  undefined4 *__s2;
  void *__s2_00;
  void *local_5c;
  void *local_58;
  undefined4 local_54;
  undefined4 uStack_50;
  undefined4 local_4c;
  undefined2 local_48;
  undefined4 local_46;
  undefined2 local_42;
  undefined4 local_40;
  undefined2 local_3c;
  undefined1 auStack_38 [32];

  __s1 = (void *)(param_1 + 0x12);
  __s2_00 = (void *)(param_1 + 0x32);
  local_54 = 0x20;
  uStack_50 = 0x20;
  iVar1 = memcmp(__s1,__s2_00,0x20);
  if (iVar1 < 0) {
    local_5c = __s1;
    local_58 = __s2_00;
  }
  else {
    local_5c = __s2_00;
    local_58 = __s1;
  }
  __s2 = (undefined4 *)(param_1 + 0xc);
  FUN_00020888(2,"TDLS: min(Nonce)",local_5c,0x20);
  FUN_00020888(2,"TDLS: max(Nonce)",local_58,0x20);
  FUN_000b07ba(2,&local_5c,&local_54,auStack_38);
  FUN_000208a8(2,"TDLS: TPK-Key-Input",auStack_38,0x20);
  iVar1 = memcmp(param_2,__s2,6);
  local_42 = *(undefined2 *)(param_2 + 1);
  if (iVar1 < 0) {
    local_4c = *param_2;
    local_46 = *__s2;
    local_48 = local_42;
    local_42 = *(undefined2 *)(param_1 + 0x10);
  }
  else {
    local_4c = *__s2;
    local_46 = *param_2;
    local_48 = *(undefined2 *)(param_1 + 0x10);
  }
  local_40 = *param_3;
  local_3c = *(undefined2 *)(param_3 + 1);
  FUN_00020888(2,"TDLS: KDF Context",&local_4c,0x12);
  FUN_000b3218(auStack_38,0x20,"TDLS PMK",&local_4c,0x12,param_1 + 0x105,0x20);
  FUN_000208a8(2,"TDLS: TPK-KCK",param_1 + 0x105,0x10);
  FUN_000208a8(2,"TDLS: TPK-TK",param_1 + 0x115,0x10);
  *(undefined4 *)(param_1 + 0x128) = 1;
  return;
}
