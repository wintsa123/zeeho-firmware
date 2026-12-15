// 功能：URI 解析收尾阶段：必要时补存查询串游标，并按剩余长度推进输入游标，将解析状态置为完成 4
// 名称：FUN_005717a8
// 地址：0x5717a8
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void FUN_005717a8(int *param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  undefined1 auStack_18 [8];
  int *local_10;
  int *local_c;

  if (*(int *)(*param_1 + 0x60) == 0) {
    iVar2 = *param_1;
    iVar1 = param_2[1];
    *(int *)(iVar2 + 0x5c) = *param_2;
    *(int *)(iVar2 + 0x60) = iVar1;
  }
  if (*param_2 != 0) {
    *(int *)(*param_1 + 0x58) = param_2[1] + 1;
    *(int *)(*param_1 + 0x54) = *param_2 + -1;
  }
  local_10 = param_2;
  local_c = param_1;
  aws_byte_cursor_advance(auStack_18,param_2,*(int *)(*param_1 + 0x54) + 1);
  local_c[1] = 4;
  return;
}
