// 功能：实现 avrcpInitInstanceData：初始化、分配或创建对象并建立所需关联；调用 CsrSchedTaskQueueGet、__stack_chk_fail、CsrUtf8StrNCpyZero，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：avrcpInitInstanceData
// 地址：0x10b740
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void avrcpInitInstanceData(undefined1 *param_1)

{
  int iVar1;
  int iVar2;
  undefined2 uVar3;
  undefined1 *puVar4;
  undefined1 *puVar5;

  iVar1 = __stack_chk_guard;
  uVar3 = CsrSchedTaskQueueGet();
  *(undefined2 *)(param_1 + 0xe) = uVar3;
  *param_1 = 0;
  param_1[1] = 0;
  *(undefined4 *)(param_1 + 4) = 0;
  param_1[8] = 0;
  *(undefined2 *)(param_1 + 10) = 0;
  param_1[0x2a8] = 0;
  param_1[0x2a9] = 0;
  puVar4 = param_1;
  do {
    puVar4[0x18] = 0xff;
    puVar4[0x19] = 0;
    puVar5 = puVar4 + 0xac;
    puVar4[0x1a] = 0;
    puVar4[0x1b] = 0;
    puVar4[0x1c] = 0x14;
    puVar4[0x1d] = 0;
    *(undefined4 *)(puVar4 + 0x20) = 0;
    *(undefined4 *)(puVar4 + 0x24) = 0;
    *(undefined4 *)(puVar4 + 0x28) = 0xffffffff;
    puVar4[0x2c] = 0;
    *(undefined2 *)(puVar4 + 0xb8) = 0;
    *puVar5 = 0;
    puVar4[0xad] = 0;
    puVar4[0xae] = 0;
    puVar4[0xaf] = 0;
    puVar4[0xb0] = 0;
    puVar4[0xb1] = 0;
    puVar4[0xb2] = 0;
    puVar4[0xb3] = 0;
    *(undefined2 *)(puVar4 + 0xb4) = 0;
    iVar2 = __stack_chk_guard;
    puVar4 = puVar5;
  } while (puVar5 != param_1 + 0x204);
  param_1[0x21d] = 0;
  param_1[0x283] = 0;
  *(undefined4 *)(param_1 + 0x28c) = 0;
  param_1[0x2ab] = 0;
  param_1[0x2ac] = 0;
  param_1[0x2ae] = 0;
  param_1[0x21c] = 1;
  param_1[0x284] = 1;
  param_1[0x2aa] = 1;
  param_1[0x2ad] = 1;
  *(undefined2 *)(param_1 + 0x286) = 0x106;
  *(undefined2 *)(param_1 + 0x288) = 0x104;
  if (iVar1 != iVar2) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  CsrUtf8StrNCpyZero(param_1 + 700,"3",2);
  return;
}
