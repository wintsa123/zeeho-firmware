// 功能：解析 ARN 资源名字符串：按冒号最多切成5段，校验首段为 arn 后依次填充分区、服务、区域、账号和资源游标字段，任一步失败返回错误码 0x24。
// 名称：aws_resource_name_init_from_cur
// 地址：0x556bc0
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 aws_resource_name_init_from_cur(int param_1,undefined4 param_2)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 local_50;
  undefined1 auStack_4c [20];
  undefined1 auStack_38 [48];

  FUN_00556722(auStack_4c,auStack_38,6,8);
  iVar2 = aws_byte_cursor_split_on_char_n(param_2,0x3a,5,auStack_4c);
  if (iVar2 == 0) {
    iVar2 = FUN_00556ad0(auStack_4c,&local_50,0);
    if ((iVar2 == 0) && (cVar1 = aws_byte_cursor_eq_c_str(local_50,&DAT_00636188), cVar1 == '\x01'))
    {
      iVar2 = FUN_005569cc(auStack_4c,param_1,1);
      if (iVar2 != 0) {
        uVar3 = FUN_00556618(0x24);
        return uVar3;
      }
      iVar2 = FUN_005569cc(auStack_4c,param_1 + 8,2);
      if (iVar2 != 0) {
        uVar3 = FUN_00556618(0x24);
        return uVar3;
      }
      iVar2 = FUN_005569cc(auStack_4c,param_1 + 0x10,3);
      if (iVar2 != 0) {
        uVar3 = FUN_00556618(0x24);
        return uVar3;
      }
      iVar2 = FUN_005569cc(auStack_4c,param_1 + 0x18,4);
      if (iVar2 != 0) {
        uVar3 = FUN_00556618(0x24);
        return uVar3;
      }
      iVar2 = FUN_005569cc(auStack_4c,param_1 + 0x20,5);
      if (iVar2 == 0) {
        return 0;
      }
      uVar3 = FUN_00556618(0x24);
      return uVar3;
    }
    uVar3 = FUN_00556618(0x24);
  }
  else {
    uVar3 = FUN_00556618(0x24);
  }
  return uVar3;
}
