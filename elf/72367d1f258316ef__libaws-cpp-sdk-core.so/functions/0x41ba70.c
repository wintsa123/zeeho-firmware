// 功能：构造 STS Web Identity 的端点字符串：校验分配器/输出缓冲/区域等参数非空，清理输出缓冲后把参数 4 的字符串和参数 3 的字节内容按固定分隔符拼接，并对非 cn-north-1/cn-northwest-1 区域追加不同后缀。
// 名称：FUN_0041ba70
// 地址：0x41ba70
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_0041ba70(int param_1,int param_2,int param_3,int param_4)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 local_30;
  undefined4 uStack_2c;
  int local_28;
  int local_24;
  int local_20;
  int local_1c;
  undefined4 local_18;
  undefined4 uStack_14;
  undefined4 local_10;
  undefined4 uStack_c;

  local_28 = param_4;
  local_24 = param_3;
  local_20 = param_2;
  local_1c = param_1;
  if ((((param_1 == 0) || (param_2 == 0)) || (param_3 == 0)) || (param_4 == 0)) {
    uVar1 = FUN_0041a398(0x22);
  }
  else {
    aws_byte_buf_clean_up(param_2);
    aws_byte_cursor_from_string(&local_10,local_28);
    iVar2 = aws_byte_buf_init_copy_from_cursor(local_20,local_1c,local_10,uStack_c);
    if ((iVar2 == 0) && (iVar2 = aws_byte_buf_append_dynamic(local_20,&DAT_00672824), iVar2 == 0)) {
      aws_byte_cursor_from_array(&local_30,local_24 + 8,*(undefined4 *)(local_24 + 4));
      local_18 = local_30;
      uStack_14 = uStack_2c;
      iVar2 = aws_byte_buf_append_dynamic(local_20,&local_18);
      if (((iVar2 == 0) && (iVar2 = aws_byte_buf_append_dynamic(local_20,&DAT_0067282c), iVar2 == 0)
          ) && (((iVar2 = aws_string_eq_c_str_ignore_case(local_24,"cn-north-1"), iVar2 == 0 &&
                 (iVar2 = aws_string_eq_c_str_ignore_case(local_24,"cn-northwest-1"), iVar2 == 0))
                || (iVar2 = aws_byte_buf_append_dynamic(local_20,&DAT_00672834), iVar2 == 0)))) {
        return 0;
      }
    }
    aws_byte_buf_clean_up(local_20);
    uVar1 = 0xffffffff;
  }
  return uVar1;
}
