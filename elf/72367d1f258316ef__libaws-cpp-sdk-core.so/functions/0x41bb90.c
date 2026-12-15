// 功能：生成 UUID 字符串作为 STS Web Identity 的默认角色会话名：aws_uuid_init 生成 UUID，aws_uuid_to_str 转 0x25 字节字符串后复制到输出字节缓冲，任一步失败记录日志并返回最近错误码。
// 名称：FUN_0041bb90
// 地址：0x41bb90
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_0041bb90(int param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;
  code *pcVar4;
  undefined4 local_64 [4];
  undefined4 local_54;
  undefined4 local_50;
  int iStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 local_40;
  int iStack_3c;
  undefined4 local_38;
  int iStack_34;
  undefined1 uStack_30;
  undefined1 auStack_2c [16];
  int *local_1c;
  int *local_18;
  int *local_14;

  if ((param_1 == 0) || (param_2 == 0)) {
    uVar1 = FUN_0041a398(0x22);
  }
  else {
    iVar2 = aws_uuid_init(auStack_2c);
    if (iVar2 == 0) {
      local_54 = 0;
      iStack_4c = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
      uStack_48 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
      uStack_44 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
      local_50 = 0;
      local_40 = 0;
      local_38 = 0;
      iStack_34 = iStack_4c << 8;
      uStack_30 = (undefined1)((uint)iStack_4c >> 0x18);
      iStack_3c = iStack_4c;
      aws_byte_buf_from_array(local_64,&local_54,0x25);
      local_64[0] = 0;
      iVar2 = aws_uuid_to_str(auStack_2c,local_64);
      if (iVar2 == 0) {
        iVar2 = aws_byte_buf_init_copy(param_2,param_1,local_64);
        if (iVar2 == 0) {
          uVar1 = 0;
        }
        else {
          local_14 = (int *)aws_logger_get();
          if ((local_14 != (int *)0x0) &&
             (uVar3 = (**(code **)(*local_14 + 4))(local_14,0x1802), 1 < uVar3)) {
            pcVar4 = *(code **)*local_14;
            uVar1 = aws_last_error();
            uVar1 = aws_error_str(uVar1);
            (*pcVar4)(local_14,2,0x1802,
                      "Failed to generate role session name during sts web identity provider initialization: %s"
                      ,uVar1);
          }
          uVar1 = aws_last_error();
        }
      }
      else {
        local_18 = (int *)aws_logger_get();
        if ((local_18 != (int *)0x0) &&
           (uVar3 = (**(code **)(*local_18 + 4))(local_18,0x1802), 1 < uVar3)) {
          pcVar4 = *(code **)*local_18;
          uVar1 = aws_last_error();
          uVar1 = aws_error_str(uVar1);
          (*pcVar4)(local_18,2,0x1802,"Failed to stringify uuid: %s",uVar1);
        }
        uVar1 = aws_last_error();
      }
    }
    else {
      local_1c = (int *)aws_logger_get();
      if ((local_1c != (int *)0x0) &&
         (uVar3 = (**(code **)(*local_1c + 4))(local_1c,0x1802), 1 < uVar3)) {
        pcVar4 = *(code **)*local_1c;
        uVar1 = aws_last_error();
        uVar1 = aws_error_str(uVar1);
        (*pcVar4)(local_1c,2,0x1802,"Failed to initiate an uuid struct: %s",uVar1);
      }
      uVar1 = aws_last_error();
    }
  }
  return uVar1;
}
