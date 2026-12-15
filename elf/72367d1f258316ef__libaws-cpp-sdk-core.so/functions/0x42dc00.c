// 功能：按分隔符把游标切分为固定数量字段：循环 aws_byte_cursor_next_split 填充分段游标数组，字段数不足或过多返回错误 0x81a；param_6 控制最后一段是否允许吸收剩余输入
// 名称：FUN_0042dc00
// 地址：0x42dc00
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4
FUN_0042dc00(int param_1,int param_2,undefined1 param_3,int param_4,uint param_5,char param_6)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  int *piVar5;
  int local_28;
  int local_24;
  undefined4 local_20;
  undefined4 uStack_1c;
  uint local_14;

  local_28 = param_1;
  local_24 = param_2;
  memset(&local_20,0,8);
  for (local_14 = 0; local_14 < param_5; local_14 = local_14 + 1) {
    cVar1 = aws_byte_cursor_next_split(&local_28,param_3,&local_20);
    if (cVar1 != '\x01') {
      uVar3 = FUN_0042d9e4(0x81a);
      return uVar3;
    }
    puVar4 = (undefined4 *)(local_14 * 8 + param_4);
    *puVar4 = local_20;
    puVar4[1] = uStack_1c;
  }
  if (param_6 == '\0') {
    piVar5 = (int *)((param_5 + 0x1fffffff) * 8 + param_4);
    *piVar5 = (local_24 + local_28) - piVar5[1];
  }
  else {
    iVar2 = aws_byte_cursor_next_split(&local_28,param_3,&local_20);
    if (iVar2 != 0) {
      uVar3 = FUN_0042d9e4(0x81a);
      return uVar3;
    }
  }
  return 0;
}
