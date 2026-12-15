// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000204c8、FUN_00020a34，使用字符串 "HS 2.0: Terms and Conditions filtering not re…"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_000a62fc
// 地址：0xa62fc
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_000a62fc(int param_1,int param_2,int param_3)

{
  undefined1 uVar1;
  undefined1 uVar2;
  undefined1 uVar3;
  undefined1 uVar4;
  undefined1 uVar5;
  undefined1 uVar6;
  char *pcVar7;

  if (param_3 == 0) {
    FUN_000204c8(2,
                 "HS 2.0: Terms and Conditions filtering not required for %02x:%02x:%02x:%02x:%02x:%02x"
                 ,*(undefined1 *)(param_2 + 8),*(undefined1 *)(param_2 + 9),
                 *(undefined1 *)(param_2 + 10),*(undefined1 *)(param_2 + 0xb),
                 *(undefined1 *)(param_2 + 0xc),*(undefined1 *)(param_2 + 0xd));
    pcVar7 = "HS20-T-C-FILTERING-REMOVE %02x:%02x:%02x:%02x:%02x:%02x";
    *(byte *)(param_2 + 0x4f) = *(byte *)(param_2 + 0x4f) & 0xfb;
    uVar1 = *(undefined1 *)(param_2 + 0xd);
    uVar2 = *(undefined1 *)(param_2 + 0xc);
    uVar3 = *(undefined1 *)(param_2 + 0xb);
    uVar4 = *(undefined1 *)(param_2 + 10);
    uVar5 = *(undefined1 *)(param_2 + 9);
    uVar6 = *(undefined1 *)(param_2 + 8);
  }
  else {
    FUN_000204c8(2,
                 "HS 2.0: Terms and Conditions filtering required for %02x:%02x:%02x:%02x:%02x:%02x"
                 ,*(undefined1 *)(param_2 + 8),*(undefined1 *)(param_2 + 9),
                 *(undefined1 *)(param_2 + 10),*(undefined1 *)(param_2 + 0xb),
                 *(undefined1 *)(param_2 + 0xc),*(undefined1 *)(param_2 + 0xd));
    pcVar7 = "HS20-T-C-FILTERING-ADD %02x:%02x:%02x:%02x:%02x:%02x";
    *(byte *)(param_2 + 0x4f) = *(byte *)(param_2 + 0x4f) | 4;
    uVar1 = *(undefined1 *)(param_2 + 0xd);
    uVar2 = *(undefined1 *)(param_2 + 0xc);
    uVar3 = *(undefined1 *)(param_2 + 0xb);
    uVar4 = *(undefined1 *)(param_2 + 10);
    uVar5 = *(undefined1 *)(param_2 + 9);
    uVar6 = *(undefined1 *)(param_2 + 8);
  }
  FUN_00020a34(*(undefined4 *)(param_1 + 0x528),3,pcVar7,uVar6,uVar5,uVar4,uVar3,uVar2,uVar1);
  return;
}
