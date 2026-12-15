// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 xmlURIUnescapeString、xmlStrndup、FUN_00049b9c，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_0004abe4
// 地址：0x4abe4
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

int FUN_0004abe4(int param_1,undefined4 *param_2,undefined4 param_3)

{
  char *pcVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  char *local_1c;
  undefined4 uStack_18;

  local_1c = (char *)*param_2;
  iVar4 = param_1;
  uStack_18 = param_3;
  do {
    if (*local_1c != '/') {
      if (param_1 != 0) {
        if (*(int *)(param_1 + 0x18) != 0) {
          (*xmlFree)();
        }
        pcVar1 = (char *)*param_2;
        if (pcVar1 == local_1c) {
          *(undefined4 *)(param_1 + 0x18) = 0;
        }
        else {
          if ((*(uint *)(param_1 + 0x24) & 2) == 0) {
            uVar2 = xmlURIUnescapeString(pcVar1,(int)local_1c - (int)pcVar1);
          }
          else {
            uVar2 = xmlStrndup();
          }
          *(undefined4 *)(param_1 + 0x18) = uVar2;
        }
      }
      *param_2 = local_1c;
      return 0;
    }
    local_1c = local_1c + 1;
    iVar3 = FUN_00049b9c(&local_1c,0,1,local_1c,iVar4);
  } while (iVar3 == 0);
  return iVar3;
}
