// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memset、FUN_001afe38、FUN_0019c09c，根据条件分支处理，读写参数对象字段。
// 名称：FUN_001b0680
// 地址：0x1b0680
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void FUN_001b0680(undefined1 *param_1,uint *param_2)

{
  undefined1 uVar1;
  uint uVar2;
  uint *__s;
  uint __n;
  size_t __n_00;
  uint *puVar3;

  puVar3 = param_2 + 6;
  uVar2 = *param_2 & 0x3f;
  __n = 0x40 - (uVar2 + 1);
  __s = (uint *)(uVar2 + 0x19 + (int)param_2);
  *(undefined1 *)((int)param_2 + uVar2 + 0x18) = 0x80;
  if (__n < 8) {
    memset(__s,0,__n);
    FUN_001afe38(param_2,puVar3,0x40);
    __n_00 = 0x38;
    __s = puVar3;
  }
  else {
    __n_00 = 0x38 - (uVar2 + 1);
  }
  memset(__s,0,__n_00);
  uVar2 = *param_2;
  *param_2 = uVar2 << 3;
  uVar1 = FUN_0019c09c(uVar2 << 3 & 0xf8);
  *(undefined1 *)(param_2 + 0x14) = uVar1;
  uVar1 = FUN_0019c09c(*(undefined1 *)((int)param_2 + 1));
  *(undefined1 *)((int)param_2 + 0x51) = uVar1;
  uVar1 = FUN_0019c09c(*(undefined1 *)((int)param_2 + 2));
  *(undefined1 *)((int)param_2 + 0x52) = uVar1;
  uVar1 = FUN_0019c09c(*(undefined1 *)((int)param_2 + 3));
  *(undefined1 *)((int)param_2 + 0x53) = uVar1;
  uVar1 = FUN_0019c09c((char)param_2[1]);
  *(undefined1 *)(param_2 + 0x15) = uVar1;
  uVar1 = FUN_0019c09c(*(undefined1 *)((int)param_2 + 5));
  *(undefined1 *)((int)param_2 + 0x55) = uVar1;
  uVar1 = FUN_0019c09c(*(undefined1 *)((int)param_2 + 6));
  *(undefined1 *)((int)param_2 + 0x56) = uVar1;
  uVar1 = FUN_0019c09c(*(undefined1 *)((int)param_2 + 7));
  *(undefined1 *)((int)param_2 + 0x57) = uVar1;
  FUN_001afe38(param_2,puVar3,0x40);
  uVar1 = FUN_0019c09c((char)param_2[2]);
  *param_1 = uVar1;
  uVar1 = FUN_0019c09c(*(undefined1 *)((int)param_2 + 9));
  param_1[1] = uVar1;
  uVar1 = FUN_0019c09c(*(undefined1 *)((int)param_2 + 10));
  param_1[2] = uVar1;
  uVar1 = FUN_0019c09c(*(undefined1 *)((int)param_2 + 0xb));
  param_1[3] = uVar1;
  uVar1 = FUN_0019c09c((char)param_2[3]);
  param_1[4] = uVar1;
  uVar1 = FUN_0019c09c(*(undefined1 *)((int)param_2 + 0xd));
  param_1[5] = uVar1;
  uVar1 = FUN_0019c09c(*(undefined1 *)((int)param_2 + 0xe));
  param_1[6] = uVar1;
  uVar1 = FUN_0019c09c(*(undefined1 *)((int)param_2 + 0xf));
  param_1[7] = uVar1;
  uVar1 = FUN_0019c09c((char)param_2[4]);
  param_1[8] = uVar1;
  uVar1 = FUN_0019c09c(*(undefined1 *)((int)param_2 + 0x11));
  param_1[9] = uVar1;
  uVar1 = FUN_0019c09c(*(undefined1 *)((int)param_2 + 0x12));
  param_1[10] = uVar1;
  uVar1 = FUN_0019c09c(*(undefined1 *)((int)param_2 + 0x13));
  param_1[0xb] = uVar1;
  uVar1 = FUN_0019c09c((char)param_2[5]);
  param_1[0xc] = uVar1;
  uVar1 = FUN_0019c09c(*(undefined1 *)((int)param_2 + 0x15));
  param_1[0xd] = uVar1;
  uVar1 = FUN_0019c09c(*(undefined1 *)((int)param_2 + 0x16));
  param_1[0xe] = uVar1;
  uVar1 = FUN_0019c09c(*(undefined1 *)((int)param_2 + 0x17));
  param_1[0xf] = uVar1;
  memset(param_2,0,0x98);
  return;
}
