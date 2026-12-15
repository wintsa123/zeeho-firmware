// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000252ba、FUN_000204c8、FUN_00082198、FUN_000821d4、FUN_00082190，使用字符串 "CP-%s: out of memory"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0007eb3c
// 地址：0x7eb3c
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4 * FUN_0007eb3c(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined1 uVar1;
  undefined4 *puVar2;
  undefined4 uVar3;

  puVar2 = (undefined4 *)FUN_000252ba(0x80);
  if (puVar2 == (undefined4 *)0x0) {
    FUN_000204c8(5,"CP-%s: out of memory","ieee802_1x_cp_sm_init");
  }
  else {
    uVar1 = *(undefined1 *)(param_1 + 0x1d);
    puVar2[0x1e] = param_1;
    *(undefined1 *)(puVar2 + 3) = 0;
    *(undefined1 *)((int)puVar2 + 0x4b) = uVar1;
    puVar2[0x13] = *(undefined4 *)(param_1 + 0x24);
    *(undefined1 *)(puVar2 + 0x14) = *(undefined1 *)(param_1 + 0x1f);
    uVar3 = *(undefined4 *)(param_1 + 0x20);
    *(undefined1 *)(puVar2 + 0x19) = 0;
    puVar2[0xf] = 0;
    *(undefined1 *)((int)puVar2 + 0x42) = 0;
    *(undefined1 *)((int)puVar2 + 0x41) = 0;
    puVar2[0x11] = 0;
    *(undefined1 *)((int)puVar2 + 0x4a) = 0;
    *(undefined1 *)((int)puVar2 + 0x49) = 0;
    puVar2[0x15] = uVar3;
    *puVar2 = 0;
    *(undefined2 *)(puVar2 + 1) = 0;
    puVar2[0x16] = 0x1000001;
    puVar2[0x17] = 0x800200;
    puVar2[6] = 0x1000001;
    puVar2[7] = 0x800200;
    puVar2[4] = 1;
    puVar2[0x18] = 1;
    puVar2[0x1b] = 6000;
    puVar2[0x1d] = 3000;
    FUN_000204c8(2,"CP: state machine created",3000,0,param_4);
    FUN_00082198(puVar2[0x1e],*(undefined1 *)((int)puVar2 + 0x4b));
    FUN_000821d4(puVar2[0x1e],*(undefined1 *)(puVar2[0x1e] + 0x1e));
    FUN_00082190(puVar2[0x1e],puVar2[0x13]);
    FUN_00082210(puVar2[0x1e],*(undefined1 *)(puVar2 + 0x14),puVar2[0x15]);
    FUN_00082290(puVar2[0x1e],*(undefined1 *)(puVar2 + 0x19));
    FUN_00082288(puVar2[0x1e],puVar2[0x18]);
    FUN_0007e864(puVar2);
  }
  return puVar2;
}
