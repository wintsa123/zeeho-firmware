// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000bccb0、FUN_000bc4f8、FUN_000c233c，操作全局量 DAT_00190390，包含循环遍历，读写参数对象字段。
// 名称：FUN_000c23a4
// 地址：0xc23a4
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

void FUN_000c23a4(undefined4 *param_1,undefined4 param_2)

{
  int iVar1;
  undefined1 auStack_120 [64];
  undefined1 auStack_e0 [64];
  undefined4 local_a0;
  undefined4 uStack_9c;
  undefined4 uStack_98;
  undefined4 uStack_94;
  undefined4 local_90;
  undefined4 uStack_8c;
  undefined4 uStack_88;
  undefined4 uStack_84;
  undefined4 local_80;
  undefined4 uStack_7c;
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined4 local_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined1 auStack_60 [64];

  iVar1 = 4;
  FUN_000bccb0(&local_a0);
  FUN_000bc4f8(auStack_e0,param_2,&local_a0);
  FUN_000bccb0(&local_a0,auStack_e0);
  FUN_000bc4f8(auStack_e0,param_2,&local_a0);
  FUN_000bccb0(&local_a0,auStack_e0);
  FUN_000bccb0(auStack_120,&local_a0);
  FUN_000bccb0(&local_a0,auStack_120);
  FUN_000bc4f8(auStack_60,auStack_e0,&local_a0);
  FUN_000bccb0(&local_a0,auStack_60);
  FUN_000bccb0(auStack_120,&local_a0);
  FUN_000bccb0(&local_a0,auStack_120);
  FUN_000bc4f8(auStack_60,auStack_e0,&local_a0);
  FUN_000bccb0(auStack_e0,auStack_60);
  do {
    FUN_000bccb0(auStack_120,auStack_e0);
    FUN_000bccb0(auStack_e0,auStack_120);
    iVar1 = iVar1 + -1;
  } while (iVar1 != 0);
  iVar1 = 8;
  FUN_000bc4f8(&local_a0,auStack_60,auStack_e0);
  FUN_000bccb0(auStack_60,&local_a0);
  FUN_000bc4f8(auStack_e0,param_2,auStack_60);
  FUN_000bccb0(auStack_120,auStack_e0);
  FUN_000bccb0(auStack_60,auStack_120);
  do {
    FUN_000bccb0(auStack_120,auStack_60);
    FUN_000bccb0(auStack_60,auStack_120);
    iVar1 = iVar1 + -1;
  } while (iVar1 != 0);
  iVar1 = 0x12;
  FUN_000bc4f8(auStack_e0,&local_a0,auStack_60);
  FUN_000bccb0(auStack_60,auStack_e0);
  do {
    FUN_000bccb0(auStack_120,auStack_60);
    FUN_000bccb0(auStack_60,auStack_120);
    iVar1 = iVar1 + -1;
  } while (iVar1 != 0);
  iVar1 = 0x12;
  FUN_000bc4f8(&local_a0,auStack_e0,auStack_60);
  FUN_000bccb0(auStack_60,&local_a0);
  do {
    FUN_000bccb0(auStack_120,auStack_60);
    FUN_000bccb0(auStack_60,auStack_120);
    iVar1 = iVar1 + -1;
  } while (iVar1 != 0);
  iVar1 = 0x37;
  FUN_000bc4f8(&local_a0,auStack_e0,auStack_60);
  FUN_000bccb0(auStack_60,&local_a0);
  do {
    FUN_000bccb0(auStack_120,auStack_60);
    FUN_000bccb0(auStack_60,auStack_120);
    iVar1 = iVar1 + -1;
  } while (iVar1 != 0);
  iVar1 = 0x6f;
  FUN_000bc4f8(auStack_e0,&local_a0,auStack_60);
  FUN_000bccb0(auStack_60,auStack_e0);
  FUN_000bc4f8(&local_a0,param_2,auStack_60);
  FUN_000bccb0(auStack_60,&local_a0);
  do {
    FUN_000bccb0(auStack_120,auStack_60);
    FUN_000bccb0(auStack_60,auStack_120);
    iVar1 = iVar1 + -1;
  } while (iVar1 != 0);
  FUN_000bc4f8(&local_a0,auStack_e0,auStack_60);
  FUN_000bccb0(auStack_e0,&local_a0);
  FUN_000bc4f8(auStack_60,auStack_e0,param_2);
  *param_1 = local_a0;
  param_1[1] = uStack_9c;
  param_1[2] = uStack_98;
  param_1[3] = uStack_94;
  param_1[4] = local_90;
  param_1[5] = uStack_8c;
  param_1[6] = uStack_88;
  param_1[7] = uStack_84;
  param_1[8] = local_80;
  param_1[9] = uStack_7c;
  param_1[10] = uStack_78;
  param_1[0xb] = uStack_74;
  param_1[0xc] = local_70;
  param_1[0xd] = uStack_6c;
  param_1[0xe] = uStack_68;
  param_1[0xf] = uStack_64;
  FUN_000c233c(auStack_60,&DAT_00190390);
  return;
}
