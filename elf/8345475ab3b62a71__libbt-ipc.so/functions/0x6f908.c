// 功能：向 OBEX 消息追加 TYPE 头（0x42，ASCII MIME 类型含终止符）。
// 名称：obex_message_builder_header_add_type
// 地址：0x6f908
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

undefined4 obex_message_builder_header_add_type(int param_1,int param_2,char *param_3)

{
  ushort uVar1;
  ushort uVar2;
  size_t sVar3;
  uint uVar4;
  undefined2 local_24;
  undefined1 local_22;

  local_24 = CONCAT11(local_24._1_1_,0x42);
  sVar3 = strlen(param_3);
  uVar1 = (short)sVar3 + 1;
  big_endian_store_16(&local_24,1,(short)sVar3 + 4);
  uVar2 = big_endian_read_16(param_1,1);
  uVar4 = (uint)uVar2;
  if ((int)(uVar4 + 3) <= param_2) {
    *(undefined2 *)(param_1 + uVar4) = local_24;
    *(undefined1 *)(param_1 + uVar4 + 2) = local_22;
    big_endian_store_16(param_1,1,uVar2 + 3);
    uVar2 = big_endian_read_16(param_1,1);
    if ((int)((uint)uVar1 + (uint)uVar2) <= param_2) {
      memcpy((void *)((uint)uVar2 + param_1),param_3,(uint)uVar1);
      big_endian_store_16(param_1,1,uVar1 + uVar2);
      return 0;
    }
  }
  return 7;
}
