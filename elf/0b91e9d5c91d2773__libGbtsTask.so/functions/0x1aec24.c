// 功能：实现 CsrBtCmConnectExtReq_struct：初始化、分配或创建对象并建立所需关联；调用 CsrPmemAlloc、__stack_chk_fail，根据条件分支处理，读写参数对象字段。
// 名称：CsrBtCmConnectExtReq_struct
// 地址：0x1aec24
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtCmConnectExtReq_struct
               (undefined2 param_1,undefined1 param_2,undefined1 param_3,undefined2 param_4,
               undefined1 param_5,char param_6,undefined4 param_7,undefined4 param_8,
               undefined2 param_9,undefined2 param_10,undefined4 param_11,undefined4 param_12,
               undefined1 param_13,undefined1 param_14,undefined1 param_15)

{
  int iVar1;
  int iVar2;
  undefined2 *puVar3;

  iVar1 = __stack_chk_guard;
  puVar3 = (undefined2 *)CsrPmemAlloc(0x24);
  puVar3[1] = param_1;
  puVar3[3] = param_4;
  *(undefined1 *)(puVar3 + 2) = param_2;
  *(undefined1 *)((int)puVar3 + 5) = param_3;
  *(undefined1 *)(puVar3 + 4) = param_5;
  *(char *)((int)puVar3 + 9) = param_6;
  *puVar3 = 0x107;
  if (param_6 == '\x01') {
    *(undefined4 *)(puVar3 + 5) = param_7;
    *(undefined4 *)(puVar3 + 7) = param_8;
    puVar3[9] = param_9;
  }
  else {
    *(undefined1 *)(puVar3 + 5) = 0;
    *(undefined1 *)((int)puVar3 + 0xb) = 0;
    *(undefined1 *)(puVar3 + 6) = 0;
    *(undefined1 *)((int)puVar3 + 0xd) = 0;
    *(undefined1 *)(puVar3 + 7) = 0;
    *(undefined1 *)((int)puVar3 + 0xf) = 0;
    *(undefined1 *)(puVar3 + 8) = 0;
    *(undefined1 *)((int)puVar3 + 0x11) = 0;
    *(undefined1 *)(puVar3 + 9) = 0;
    *(undefined1 *)((int)puVar3 + 0x13) = 0;
  }
  iVar2 = __stack_chk_guard;
  puVar3[10] = param_10;
  *(undefined4 *)(puVar3 + 0xc) = param_11;
  *(undefined4 *)(puVar3 + 0xe) = param_12;
  *(undefined1 *)(puVar3 + 0x10) = param_13;
  *(undefined1 *)((int)puVar3 + 0x21) = param_14;
  *(undefined1 *)(puVar3 + 0x11) = param_15;
  if (iVar1 != iVar2) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(puVar3);
  }
  return;
}
