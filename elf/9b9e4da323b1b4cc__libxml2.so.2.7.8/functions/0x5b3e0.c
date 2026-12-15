// 功能：实现 valuePush：设置、写入或发送数据；调用 __xmlGenericError、__xmlGenericErrorContext，使用字符串 "realloc failed ! "，根据条件分支处理，读写参数对象字段。
// 名称：valuePush
// 地址：0x5b3e0
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

int valuePush(int param_1,int param_2)

{
  int iVar1;
  undefined4 *puVar2;
  code *pcVar3;

  if ((param_1 == 0) || (param_2 == 0)) {
    iVar1 = -1;
  }
  else {
    if (*(int *)(param_1 + 0x18) <= *(int *)(param_1 + 0x14)) {
      iVar1 = (*xmlRealloc)(*(undefined4 *)(param_1 + 0x1c),*(int *)(param_1 + 0x18) << 3);
      if (iVar1 == 0) {
        puVar2 = (undefined4 *)__xmlGenericError();
        pcVar3 = (code *)*puVar2;
        puVar2 = (undefined4 *)__xmlGenericErrorContext();
        (*pcVar3)(*puVar2,"realloc failed !\n");
        return 0;
      }
      *(int *)(param_1 + 0x18) = *(int *)(param_1 + 0x18) << 1;
      *(int *)(param_1 + 0x1c) = iVar1;
    }
    iVar1 = *(int *)(param_1 + 0x14);
    *(int *)(*(int *)(param_1 + 0x1c) + iVar1 * 4) = param_2;
    *(int *)(param_1 + 0x10) = param_2;
    *(int *)(param_1 + 0x14) = iVar1 + 1;
  }
  return iVar1;
}
