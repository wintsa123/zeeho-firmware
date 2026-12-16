// 功能：实现 CsrBtCmConnectReq_struct：初始化、分配或创建对象并建立所需关联；调用 CsrPmemAlloc、__stack_chk_fail，根据条件分支处理，读写参数对象字段。
// 名称：CsrBtCmConnectReq_struct
// 地址：0x1aeb0c
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtCmConnectReq_struct
               (undefined2 param_1,undefined1 param_2,undefined4 param_3,undefined2 param_4,
               undefined1 param_5,char param_6,undefined4 param_7,undefined4 param_8,
               undefined2 param_9,undefined2 param_10,undefined4 param_11,undefined4 param_12,
               undefined2 param_13,undefined1 param_14,undefined1 param_15,undefined1 param_16)

{
  int iVar1;
  int iVar2;
  undefined2 *puVar3;

  iVar1 = __stack_chk_guard;
  puVar3 = (undefined2 *)CsrPmemAlloc(0x2c);
  puVar3[1] = param_1;
  puVar3[6] = param_4;
  *(undefined1 *)(puVar3 + 2) = param_2;
  *(undefined4 *)(puVar3 + 4) = param_3;
  *(undefined1 *)(puVar3 + 7) = param_5;
  *(char *)((int)puVar3 + 0xf) = param_6;
  *puVar3 = 0x101;
  if (param_6 != '\x01') {
    *(undefined1 *)(puVar3 + 8) = 0;
    *(undefined1 *)((int)puVar3 + 0x11) = 0;
    *(undefined1 *)(puVar3 + 9) = 0;
    *(undefined1 *)((int)puVar3 + 0x13) = 0;
    *(undefined1 *)(puVar3 + 10) = 0;
    *(undefined1 *)((int)puVar3 + 0x15) = 0;
    *(undefined1 *)(puVar3 + 0xb) = 0;
    *(undefined1 *)((int)puVar3 + 0x17) = 0;
    *(undefined1 *)(puVar3 + 0xc) = 0;
    *(undefined1 *)((int)puVar3 + 0x19) = 0;
  }
  iVar2 = __stack_chk_guard;
  *(undefined4 *)(puVar3 + 8) = param_7;
  *(undefined4 *)(puVar3 + 10) = param_8;
  puVar3[0xc] = param_9;
  puVar3[0xd] = param_10;
  *(undefined4 *)(puVar3 + 0xe) = param_11;
  *(undefined4 *)(puVar3 + 0x10) = param_12;
  *(undefined1 *)(puVar3 + 0x13) = param_14;
  puVar3[0x12] = param_13;
  *(undefined1 *)((int)puVar3 + 0x27) = param_15;
  *(undefined1 *)(puVar3 + 0x14) = param_16;
  if (iVar1 != iVar2) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(puVar3);
  }
  return;
}
