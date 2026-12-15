// 功能：定位 XML 闭合标签并返回正文：拼出 <name 与 </name> 匹配串，按嵌套深度查找配对闭合标签，名字过长或未找到报 Invalid XML
// 名称：s_advance_to_closing_tag
// 地址：0x572e38
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 s_advance_to_closing_tag(int param_1,int param_2,undefined4 *param_3)

{
  undefined4 *puVar1;
  uint uVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 local_2a8;
  undefined4 uStack_2a4;
  undefined4 *local_29c;
  int local_298;
  int local_294;
  undefined1 auStack_290 [4];
  uint local_28c;
  undefined1 auStack_288 [4];
  uint local_284;
  undefined1 auStack_280 [8];
  undefined1 auStack_278 [8];
  undefined1 auStack_270 [8];
  undefined1 auStack_268 [8];
  undefined1 auStack_260 [8];
  undefined1 auStack_258 [16];
  int local_248 [4];
  undefined4 local_238;
  undefined1 auStack_234 [256];
  undefined4 local_134;
  undefined1 auStack_130 [256];
  int *local_30;
  int *local_2c;
  int *local_28;
  int local_24;
  int local_20;
  int local_1c;
  uint local_18;
  int local_14;

  local_29c = param_3;
  local_298 = param_2;
  local_294 = param_1;
  if (param_1 == 0) {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("parser",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-common/source/xml_parser.c"
                     ,0x9e);
  }
  if (param_2 == 0) {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert(&DAT_00646228,
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-common/source/xml_parser.c"
                     ,0x9f);
  }
  local_134 = 0;
  memset(auStack_130,0,0xff);
  local_238 = 0;
  memset(auStack_234,0,0xff);
  aws_byte_buf_from_empty_array(local_248,&local_134,0x103);
  aws_byte_buf_from_empty_array(auStack_258,&local_238,0x103);
  local_18 = *(int *)(local_298 + 4) + 3;
  if (*(uint *)(local_298 + 0x20) < local_18) {
    local_30 = (int *)aws_logger_get();
    if ((local_30 != (int *)0x0) && (uVar2 = (**(code **)(*local_30 + 4))(local_30,4), 1 < uVar2)) {
      (**(code **)*local_30)(local_30,2,4,"XML document is invalid.");
    }
    uVar3 = FUN_00571dd4(0x38);
    *(undefined4 *)(local_294 + 0x11c) = uVar3;
    uVar3 = 0xffffffff;
  }
  else if (local_18 < 0x104) {
    aws_byte_cursor_from_c_str(auStack_260,&DAT_00646280);
    aws_byte_cursor_from_c_str(auStack_268,&DAT_00646284);
    aws_byte_cursor_from_c_str(auStack_270,&DAT_00646288);
    aws_byte_buf_append(auStack_258,auStack_260);
    aws_byte_buf_append(auStack_258,local_298 + 4);
    aws_byte_buf_append(local_248,auStack_260);
    aws_byte_buf_append(local_248,auStack_268);
    aws_byte_buf_append(local_248,local_298 + 4);
    aws_byte_buf_append(local_248,auStack_270);
    local_14 = 1;
    aws_byte_cursor_from_buf(auStack_278,auStack_258);
    aws_byte_cursor_from_buf(auStack_280,local_248);
    memset(auStack_288,0,8);
    do {
      iVar4 = aws_byte_cursor_find_exact(local_294 + 4,auStack_280,auStack_288);
      if (iVar4 != 0) {
        local_28 = (int *)aws_logger_get();
        if ((local_28 != (int *)0x0) &&
           (uVar2 = (**(code **)(*local_28 + 4))(local_28,4), 1 < uVar2)) {
          (**(code **)*local_28)(local_28,2,4,"XML document is invalid.");
        }
        uVar3 = FUN_00571dd4(0x38);
        return uVar3;
      }
      memset(auStack_290,0,8);
      while (*(int *)(local_294 + 4) != 0) {
        iVar4 = aws_byte_cursor_find_exact(local_294 + 4,auStack_278,auStack_290);
        if ((iVar4 != 0) || (local_284 <= local_28c)) {
          local_20 = local_284 - *(int *)(local_294 + 8);
          aws_byte_cursor_advance(&local_2a8,local_294 + 4,local_248[0] + local_20);
          local_14 = local_14 + -1;
          break;
        }
        local_1c = local_28c - *(int *)(local_294 + 8);
        aws_byte_cursor_advance(&local_2a8,local_294 + 4,local_1c + 1);
        local_14 = local_14 + 1;
      }
      puVar1 = local_29c;
    } while (local_14 != 0);
    local_24 = local_284 - *(int *)(local_298 + 0x24);
    if (local_29c != (undefined4 *)0x0) {
      aws_byte_cursor_from_array(&local_2a8,*(undefined4 *)(local_298 + 0x24),local_24);
      *puVar1 = local_2a8;
      puVar1[1] = uStack_2a4;
    }
    uVar3 = *(undefined4 *)(local_294 + 0x11c);
  }
  else {
    local_2c = (int *)aws_logger_get();
    if ((local_2c != (int *)0x0) && (uVar2 = (**(code **)(*local_2c + 4))(local_2c,4), 1 < uVar2)) {
      (**(code **)*local_2c)(local_2c,2,4,"XML document is invalid.");
    }
    uVar3 = FUN_00571dd4(0x38);
    *(undefined4 *)(local_294 + 0x11c) = uVar3;
    uVar3 = 0xffffffff;
  }
  return uVar3;
}
