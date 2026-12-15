// 功能：用已编译正则匹配文本：校验文本长度在1至50之间，逐节点按类型匹配与消费游标，最终判断是否整体匹配。
// 名称：aws_endpoints_regex_match
// 地址：0x5583e4
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 aws_endpoints_regex_match(int param_1,uint param_2,undefined4 param_3)

{
  char cVar1;
  uint uVar2;
  undefined4 uVar3;
  int iVar4;
  uint uVar5;
  undefined1 auStack_50 [12];
  uint local_44;
  undefined4 uStack_40;
  int local_3c;
  undefined1 auStack_34 [8];
  undefined8 local_2c;
  int *local_24;
  int *local_20;
  int *local_1c;
  int local_18;
  uint local_14;

  local_44 = param_2;
  uStack_40 = param_3;
  local_3c = param_1;
  if (param_1 == 0) {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("regex",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-sdkutils/source/endpoints_regex.c"
                     ,0x178);
  }
  if ((param_2 == 0) || (0x32 < param_2)) {
    local_1c = (int *)aws_logger_get();
    if ((local_1c != (int *)0x0) &&
       (uVar2 = (**(code **)(*local_1c + 4))(local_1c,0x3c06), 1 < uVar2)) {
      (**(code **)*local_1c)(local_1c,2,0x3c06,"Invalid text size. Must be between 1 and %d",0x32);
    }
    uVar3 = FUN_0055718c(0x22);
  }
  else {
    local_14 = 0;
    while (uVar2 = FUN_00557684(local_3c), local_14 < uVar2) {
      local_20 = (int *)0x0;
      FUN_0055774c(local_3c,&local_20,local_14);
      uVar5 = local_14 + 1;
      uVar2 = FUN_00557684(local_3c);
      if (uVar5 < uVar2) {
        local_24 = (int *)0x0;
        FUN_0055774c(local_3c,&local_24,local_14 + 1);
        if ((*local_24 != 1) && (*local_24 != 2)) goto LAB_005584f8;
        if (*local_24 == 1) {
          FUN_00558374(local_20,&local_44);
        }
        else if ((*local_24 == 2) && (cVar1 = FUN_005583a4(local_20,&local_44), cVar1 != '\x01')) {
          uVar3 = FUN_0055718c(0x3c0c);
          return uVar3;
        }
        local_14 = local_14 + 1;
      }
      else {
LAB_005584f8:
        if (*local_20 == 6) {
          local_2c = 0;
          aws_byte_cursor_from_string(auStack_34,local_20[1]);
          local_18 = 0;
          do {
            iVar4 = aws_byte_cursor_next_split(auStack_34,0x7c,&local_2c);
            if (iVar4 == 0) goto LAB_00558554;
            iVar4 = aws_byte_cursor_starts_with(&local_44,&local_2c);
          } while (iVar4 == 0);
          local_18 = (int)local_2c;
LAB_00558554:
          if (local_18 == 0) {
            uVar3 = FUN_0055718c(0x3c0c);
            return uVar3;
          }
          aws_byte_cursor_advance(auStack_50,&local_44,local_18);
        }
        else {
          cVar1 = FUN_005582f4(local_20,&local_44);
          if (cVar1 != '\x01') {
            uVar3 = FUN_0055718c(0x3c0c);
            return uVar3;
          }
          aws_byte_cursor_advance(auStack_50,&local_44,1);
        }
      }
      local_14 = local_14 + 1;
    }
    uVar3 = 0;
  }
  return uVar3;
}
