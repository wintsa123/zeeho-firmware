// 功能：判断匹配节点是否接受游标首字符：类型3匹配数字、类型4匹配字母、类型5比较固定字符、类型0匹配任意字符，其余不匹配。
// 名称：FUN_005582f4
// 地址：0x5582f4
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

uint FUN_005582f4(undefined4 *param_1,int *param_2)

{
  char cVar1;
  uint uVar2;

  if (*param_2 == 0) {
    uVar2 = 0;
  }
  else {
    cVar1 = *(char *)param_2[1];
    switch(*param_1) {
    case 0:
      uVar2 = 1;
      break;
    default:
      uVar2 = 0;
      break;
    case 3:
      uVar2 = aws_isdigit(cVar1);
      break;
    case 4:
      uVar2 = aws_isalpha(cVar1);
      break;
    case 5:
      uVar2 = (uint)(cVar1 == *(char *)(param_1 + 1));
    }
  }
  return uVar2;
}
