// 功能：实现 Core_Resource_AddCleanup：清理、释放相关资源或注销对象；调用 direct_hash_lookup、direct_calloc、direct_messages_warn，使用字符串 "Core_Resource_AddCleanup"，根据条件分支处理，读写参数对象字段。
// 名称：Core_Resource_AddCleanup
// 地址：0x46cb4
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

undefined4
Core_Resource_AddCleanup
          (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,int *param_5)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;

  iVar1 = direct_hash_lookup(*(undefined4 *)(core_dfb + 0x30),param_1,param_3,core_dfb,param_4);
  if (iVar1 == 0) {
    return 0x192fa3ac;
  }
  iVar2 = direct_calloc(1,0x20);
  if (iVar2 == 0) {
    direct_messages_warn("Core_Resource_AddCleanup","core.c",0x8b1,"out of memory");
    uVar3 = 0x192fa3b2;
  }
  else {
    *(undefined4 *)(iVar2 + 0x18) = param_3;
    *(undefined4 *)(iVar2 + 0x1c) = param_4;
    iVar4 = *(int *)(iVar1 + 0x1c);
    *(undefined4 *)(iVar2 + 0x10) = param_1;
    *(undefined4 *)(iVar2 + 0x14) = param_2;
    *(undefined4 *)(iVar2 + 4) = 0;
    if (iVar4 == 0) {
      *(int *)(iVar2 + 8) = iVar2;
      *(int *)(iVar1 + 0x1c) = iVar2;
    }
    else {
      iVar1 = *(int *)(iVar4 + 8);
      *(int *)(iVar2 + 8) = iVar1;
      *(int *)(iVar4 + 8) = iVar2;
      *(int *)(iVar1 + 4) = iVar2;
    }
    *param_5 = iVar2;
    uVar3 = 0;
  }
  return uVar3;
}
