// 功能：实现 dfb_core_part_shutdown：清理、释放相关资源或注销对象；调用 dfb_core_shmpool、DirectFBErrorString、direct_messages_error、fusion_shfree、direct_free，使用字符串 "DirectFB/Core: Could not shutdown \'%s\' core…"，根据条件分支处理，读写参数对象字段。
// 名称：dfb_core_part_shutdown
// 地址：0x46fb0
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

undefined4 dfb_core_part_shutdown(undefined4 param_1,undefined4 *param_2,undefined4 param_3)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;

  uVar1 = dfb_core_shmpool();
  if (*(char *)(param_2 + 0xb) != '\0') {
    iVar2 = (*(code *)param_2[5])(param_2[9],param_3);
    if ((iVar2 == 0) || (*direct_config << 0x1c < 0)) {
      iVar2 = param_2[10];
    }
    else {
      uVar4 = *param_2;
      uVar3 = DirectFBErrorString();
      direct_messages_error
                ("DirectFB/Core: Could not shutdown \'%s\' core!\n    --> %s\n",uVar4,uVar3);
      iVar2 = param_2[10];
    }
    if (iVar2 != 0) {
      fusion_shfree(uVar1);
    }
    if (param_2[9] != 0) {
      direct_free();
    }
    param_2[9] = 0;
    param_2[10] = 0;
    *(undefined1 *)(param_2 + 0xb) = 0;
  }
  return 0;
}
