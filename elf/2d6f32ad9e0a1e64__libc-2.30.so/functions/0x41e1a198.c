// 功能：实现 __idna_to_dns_encoding：处理相关业务逻辑；调用 FUN_41e1a2b4、strdup、DataMemoryBarrier、__libc_allocate_once_slow，操作全局量 DAT_41e63afc，按多分支选择处理路径，读写参数对象字段。
// 名称：__idna_to_dns_encoding
// 地址：0x41e1a198
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

undefined4 __idna_to_dns_encoding(char *param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  int iVar2;
  char *pcVar3;
  undefined4 local_14;

  uVar1 = FUN_41e1a2b4();
  switch(uVar1) {
  case 0:
    pcVar3 = strdup(param_1);
    if (pcVar3 == (char *)0x0) {
      return 0xfffffff6;
    }
    *param_2 = pcVar3;
    return 0;
  default:
    DataMemoryBarrier(0x1b);
    iVar2 = DAT_41e63afc;
    if ((DAT_41e63afc != 0) ||
       (iVar2 = __libc_allocate_once_slow(&DAT_41e63afc,0x41e1a105,0x41e1a0f1), iVar2 != 0)) {
      local_14 = 0;
      iVar2 = (*(code *)(*(uint *)(iVar2 + 4) ^ __pointer_chk_guard))(param_1,&local_14);
      if (iVar2 == 0) {
        *param_2 = local_14;
        return 0;
      }
      if (iVar2 == -100) {
        return 0xfffffff6;
      }
    }
switchD_41e1a1ac_caseD_2:
    return 0xffffff97;
  case 2:
  case 3:
    goto switchD_41e1a1ac_caseD_2;
  case 4:
    return 0xfffffff6;
  case 5:
    return 0xfffffff5;
  }
}
