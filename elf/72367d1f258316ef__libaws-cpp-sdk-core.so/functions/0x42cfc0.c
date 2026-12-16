// 功能：循环处理连接读缓冲中的所有消息：以防重入位保护，逐条按是否切换协议走 FUN_0042c8f4 或正常解码 FUN_0042d0d4，窗口不足则停，出错统一关闭连接
// 名称：aws_h1_connection_try_process_read_messages
// 地址：0x42cfc0
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void aws_h1_connection_try_process_read_messages(int param_1)

{
  char cVar1;
  uint uVar2;
  int iVar3;
  undefined4 uVar4;
  char local_15;
  int *local_14;

  if ((*(byte *)(param_1 + 0x168) & 0x20) == 0) {
    *(byte *)(param_1 + 0x168) = *(byte *)(param_1 + 0x168) | 0x20;
    do {
      cVar1 = FUN_004292b0(param_1 + 0x118);
      if (cVar1 == '\x01') break;
      if ((*(byte *)(param_1 + 0x168) & 1) != 0) {
        local_14 = (int *)aws_logger_get();
        if ((local_14 != (int *)0x0) &&
           (uVar2 = (**(code **)(*local_14 + 4))(local_14,0x801), 1 < uVar2)) {
          (**(code **)*local_14)
                    (local_14,2,0x801,
                     "id=%p: Cannot process message because connection is shutting down.",param_1);
        }
        FUN_00428868(0x80a);
        goto LAB_0042d0b8;
      }
      local_15 = '\0';
      if ((*(byte *)(param_1 + 0x168) & 4) == 0) {
        iVar3 = FUN_0042d0d4(param_1,&local_15);
      }
      else {
        iVar3 = FUN_0042c8f4(param_1,&local_15);
      }
      if (iVar3 != 0) goto LAB_0042d0b8;
    } while (local_15 == '\0');
    iVar3 = FUN_0042a1ac(param_1);
    if (iVar3 == 0) {
      *(byte *)(param_1 + 0x168) = *(byte *)(param_1 + 0x168) & 0xdf;
    }
    else {
LAB_0042d0b8:
      uVar4 = aws_last_error();
      FUN_00429e5c(param_1,uVar4);
    }
  }
  return;
}
