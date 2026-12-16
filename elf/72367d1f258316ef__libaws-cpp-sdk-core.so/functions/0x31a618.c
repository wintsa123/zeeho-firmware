// 功能：将字符串复制到节点：先释放旧 valuestring（若非引用），按长度分配并拷贝新内容并更新值指针
// 名称：cJSON_AS4CPP_SetValuestring
// 地址：0x31a618
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

int cJSON_AS4CPP_SetValuestring(int param_1,char *param_2)

{
  size_t sVar1;
  size_t sVar2;
  int iVar3;
  void *__dest;

  if (((*(uint *)(param_1 + 0xc) & 0x10) == 0) || ((*(uint *)(param_1 + 0xc) & 0x100) != 0)) {
    iVar3 = 0;
  }
  else {
    sVar1 = strlen(param_2);
    sVar2 = strlen(*(char **)(param_1 + 0x10));
    if (sVar2 < sVar1) {
      iVar3 = FUN_0031a112(param_2,&DAT_00671560);
      if (iVar3 == 0) {
        iVar3 = 0;
      }
      else {
        if (*(int *)(param_1 + 0x10) != 0) {
          cJSON_AS4CPP_free(*(undefined4 *)(param_1 + 0x10));
        }
        *(int *)(param_1 + 0x10) = iVar3;
      }
    }
    else {
      __dest = *(void **)(param_1 + 0x10);
      sVar1 = strlen(param_2);
      memcpy(__dest,param_2,sVar1 + 1);
      iVar3 = *(int *)(param_1 + 0x10);
    }
  }
  return iVar3;
}
