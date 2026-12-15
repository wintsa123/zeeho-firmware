// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_00020f7a、memcpy、FUN_0007fe78，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_0007ff68
// 地址：0x7ff68
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4 FUN_0007ff68(void *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  char cVar1;
  char cVar2;
  undefined1 *puVar3;
  uint uVar4;
  int iVar5;
  int iVar6;

  iVar6 = *(int *)((int)param_1 + 0x20);
  iVar5 = *(int *)((int)param_1 + 0x138);
  puVar3 = (undefined1 *)FUN_00020f7a(param_2,iVar6 + 0x23U & 0xfffffffc,param_3,param_4,param_4);
  *puVar3 = *(undefined1 *)(iVar5 + 0x80);
  puVar3[1] = *(undefined1 *)(iVar5 + 0xd);
  if (*(char *)((int)param_1 + 0xe2) == '\0') {
    cVar2 = *(char *)((int)param_1 + 0xe1);
  }
  else {
    cVar2 = *(char *)((int)param_1 + 0xdf);
  }
  uVar4 = *(uint *)(iVar5 + 0x18);
  iVar6 = iVar6 + 0x1c;
  cVar1 = *(char *)(iVar5 + 0x1c);
  puVar3[3] = (char)iVar6;
  puVar3[2] = (byte)((uint)iVar6 >> 8) & 0xf | (byte)((uVar4 & 3) << 4) | cVar1 << 6 | cVar2 << 7;
  *(undefined4 *)(puVar3 + 4) = *(undefined4 *)(iVar5 + 5);
  *(undefined2 *)(puVar3 + 8) = *(undefined2 *)(iVar5 + 9);
  *(undefined2 *)(puVar3 + 10) = *(undefined2 *)(iVar5 + 0xb);
  *(undefined4 *)(puVar3 + 0xc) = *(undefined4 *)((int)param_1 + 0xf8);
  *(undefined4 *)(puVar3 + 0x10) = *(undefined4 *)((int)param_1 + 0xfc);
  *(undefined4 *)(puVar3 + 0x14) = *(undefined4 *)((int)param_1 + 0x100);
  uVar4 = *(int *)((int)param_1 + 0x104) + 1;
  *(uint *)((int)param_1 + 0x104) = uVar4;
  *(uint *)(puVar3 + 0x18) =
       uVar4 * 0x1000000 | (uVar4 >> 8 & 0xff) << 0x10 | (uVar4 >> 0x10 & 0xff) << 8 | uVar4 >> 0x18
  ;
  *(undefined4 *)(puVar3 + 0x1c) = *(undefined4 *)(iVar5 + 0x81);
  memcpy(puVar3 + 0x20,param_1,*(size_t *)((int)param_1 + 0x20));
  FUN_0007fe78(puVar3);
  return 0;
}
