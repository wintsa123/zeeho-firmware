// 功能：实现 __res_hnok：处理相关业务逻辑；调用 ns_name_pton、FUN_00012480，根据条件分支处理，包含循环遍历，返回处理结果。
// 名称：__res_hnok
// 地址：0x12500
// 组件：libresolv-2.30.so
// 反编译器：Ghidra 12.2

undefined4 __res_hnok(byte *param_1)

{
  int iVar1;
  undefined4 uVar2;
  byte *pbVar3;
  uint uVar4;
  u_char local_108;
  char local_107;

  uVar4 = (uint)*param_1;
  if (uVar4 != 0) {
    pbVar3 = param_1;
    do {
      if (0x5d < uVar4 - 0x21) {
        return 0;
      }
      pbVar3 = pbVar3 + 1;
      uVar4 = (uint)*pbVar3;
    } while (uVar4 != 0);
  }
  iVar1 = ns_name_pton((char *)param_1,&local_108,0xff);
  if ((iVar1 < 0) || ((local_108 != '\0' && (local_107 == '-')))) {
    return 0;
  }
  uVar2 = FUN_00012480(&local_108);
  return uVar2;
}
