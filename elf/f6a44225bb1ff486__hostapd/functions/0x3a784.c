// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memset、memcpy、FUN_0007481a，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_0003a784
// 地址：0x3a784
// 组件：hostapd
// 反编译器：Ghidra 12.2

void FUN_0003a784(void *param_1,size_t param_2,uint param_3,byte *param_4,undefined4 param_5,
                 undefined4 param_6,byte *param_7,size_t *param_8)

{
  bool bVar1;
  undefined4 uVar2;
  byte *pbVar3;
  size_t __n;
  byte *pbVar5;
  byte *pbVar4;
  ushort local_4c [2];
  undefined4 local_48;
  byte *local_44;
  ushort *local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  byte abStack_30 [16];

  __n = param_2 + 1;
  if ((__n & 0xf) != 0) {
    __n = (__n & 0xf0) + 0x10;
  }
  local_4c[0] = (ushort)((param_3 & 0xff) << 8) | (ushort)(param_3 >> 8) & 0xff;
  memset(param_7,0,__n);
  *param_7 = (byte)param_2;
  memcpy(param_7 + 1,param_1,param_2);
  *param_8 = __n;
  bVar1 = true;
  for (; 0 < (int)__n; __n = __n - 0x10) {
    local_48 = param_5;
    local_3c = param_6;
    if (bVar1) {
      uVar2 = 3;
      local_34 = 2;
      local_44 = param_4;
      local_40 = local_4c;
    }
    else {
      local_44 = param_7 + -0x10;
      uVar2 = 2;
    }
    local_38 = 0x10;
    FUN_0007481a(uVar2,&local_48,&local_3c,abStack_30);
    pbVar3 = abStack_30;
    pbVar5 = param_7;
    do {
      pbVar4 = pbVar5 + 1;
      *pbVar5 = *pbVar3 ^ *pbVar5;
      pbVar3 = pbVar3 + 1;
      pbVar5 = pbVar4;
    } while (pbVar4 != param_7 + 0x10);
    bVar1 = false;
    param_7 = param_7 + 0x10;
  }
  return;
}
