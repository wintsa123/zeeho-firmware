// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_000204c8、FUN_00020f7a、memset、FUN_00075350、FUN_000b3ec4，使用字符串 "WPS: * Encrypted Settings"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_000759ec
// 地址：0x759ec
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

int FUN_000759ec(int param_1,undefined4 param_2,int param_3)

{
  void *__s;
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;

  FUN_000204c8(2,"WPS:  * Encrypted Settings");
  iVar3 = 0x10 - (*(uint *)(param_3 + 4) & 0xf);
  __s = (void *)FUN_00020f7a(param_3,iVar3);
  memset(__s,iVar3,iVar3);
  FUN_00075350(param_2,0x1018);
  FUN_00075350(param_2,*(int *)(param_3 + 4) + 0x10U & 0xffff);
  uVar1 = FUN_00020f7a(param_2,0x10);
  iVar3 = FUN_000b3ec4(uVar1,0x10);
  if (iVar3 < 0) {
    iVar3 = -1;
  }
  else {
    uVar2 = FUN_00020f7a(param_2,0);
    FUN_00075388(param_2,*(undefined4 *)(param_3 + 8),*(undefined4 *)(param_3 + 4));
    iVar3 = FUN_000b0a56(param_1 + 0x104,uVar1,uVar2,*(undefined4 *)(param_3 + 4));
    iVar3 = -(uint)(iVar3 != 0);
  }
  return iVar3;
}
