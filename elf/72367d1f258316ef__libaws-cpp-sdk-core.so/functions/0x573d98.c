// 功能：替换 cJSON 字符串值：仅处理可变字符串节点，新串更长时重新复制并释放旧串，较短时直接 strcpy，返回最终字符串或空
// 名称：cJSON_SetValuestring
// 地址：0x573d98
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

int cJSON_SetValuestring(int param_1,char *param_2)

{
  size_t sVar1;
  size_t sVar2;
  int iVar3;

  if (((param_1 == 0) || ((*(uint *)(param_1 + 0xc) & 0x10) == 0)) ||
     ((*(uint *)(param_1 + 0xc) & 0x100) != 0)) {
    iVar3 = 0;
  }
  else if (*(int *)(param_1 + 0x10) == 0) {
    iVar3 = 0;
  }
  else {
    sVar1 = strlen(param_2);
    sVar2 = strlen(*(char **)(param_1 + 0x10));
    if (sVar2 < sVar1) {
      iVar3 = FUN_00573914(param_2,&DAT_006881e8);
      if (iVar3 == 0) {
        iVar3 = 0;
      }
      else {
        if (*(int *)(param_1 + 0x10) != 0) {
          cJSON_free(*(undefined4 *)(param_1 + 0x10));
        }
        *(int *)(param_1 + 0x10) = iVar3;
      }
    }
    else {
      strcpy(*(char **)(param_1 + 0x10),param_2);
      iVar3 = *(int *)(param_1 + 0x10);
    }
  }
  return iVar3;
}
