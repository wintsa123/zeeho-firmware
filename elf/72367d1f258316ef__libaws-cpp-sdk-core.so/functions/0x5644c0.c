// 功能：目录遍历回调中构造目录条目：按传入分配器分配并清零0x48字节日志条目，复制前32字节字段，并分别从两个游标复制初始化独立字节缓冲区作为条目路径信息。
// 名称：FUN_005644c0
// 地址：0x5644c0
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_005644c0(undefined4 *param_1,int param_2)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 local_28;
  undefined4 uStack_24;
  int local_20;
  undefined4 *local_1c;
  undefined4 *local_18;
  int local_14;

  local_20 = param_2;
  local_1c = param_1;
  local_14 = param_2;
  local_18 = (undefined4 *)aws_mem_calloc(*(undefined4 *)(param_2 + 0x10),1,0x48);
  uVar2 = local_1c[1];
  uVar3 = local_1c[2];
  uVar4 = local_1c[3];
  *local_18 = *local_1c;
  local_18[1] = uVar2;
  local_18[2] = uVar3;
  local_18[3] = uVar4;
  uVar2 = local_1c[5];
  uVar3 = local_1c[6];
  uVar4 = local_1c[7];
  local_18[4] = local_1c[4];
  local_18[5] = uVar2;
  local_18[6] = uVar3;
  local_18[7] = uVar4;
  aws_byte_buf_init_copy_from_cursor
            (local_18 + 8,*(undefined4 *)(local_14 + 0x10),*local_1c,local_1c[1]);
  puVar1 = local_18;
  aws_byte_cursor_from_buf(&local_28,local_18 + 8);
  *puVar1 = local_28;
  puVar1[1] = uStack_24;
  aws_byte_buf_init_copy_from_cursor
            (local_18 + 0xc,*(undefined4 *)(local_14 + 0x10),local_1c[2],local_1c[3]);
  puVar1 = local_18;
  aws_byte_cursor_from_buf(&local_28,local_18 + 0xc);
  puVar1[2] = local_28;
  puVar1[3] = uStack_24;
  FUN_00563d48(local_14,local_18 + 0x10);
  return 1;
}
