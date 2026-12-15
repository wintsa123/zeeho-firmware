// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 DAT_0006120c，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00036ed8
// 地址：0x36ed8
// 组件：libswscale.so.3.1.101
// 反编译器：Ghidra 12.2

void FUN_00036ed8(int param_1,int param_2,int param_3,int param_4,int param_5,undefined4 param_6,
                 int param_7,undefined4 param_8)

{
  ushort uVar1;
  ushort *puVar2;
  int iVar3;
  int iVar4;
  undefined1 local_34;
  undefined1 local_33;
  undefined1 local_32;
  undefined1 local_31;
  undefined1 local_30;
  undefined1 local_2f;
  undefined1 local_2e;
  undefined1 local_2d;
  undefined1 local_2c;
  undefined1 local_2b;
  undefined1 local_2a;
  undefined1 local_29;

  if (0 < param_7) {
    puVar2 = (ushort *)(param_2 + 2 + param_1);
    iVar3 = param_4;
    do {
      uVar1 = *(ushort *)((int)puVar2 + -param_2 + -2);
      iVar4 = iVar3 + 1;
      local_32 = (undefined1)((ushort)*(undefined2 *)((int)puVar2 + -param_2) >> 8);
      local_34 = (undefined1)(puVar2[-1] >> 8);
      local_2a = (undefined1)(*puVar2 >> 8);
      local_30 = (undefined1)((uint)uVar1 + (uint)*puVar2 >> 9);
      local_33 = (undefined1)(uVar1 >> 8);
      local_31 = local_34;
      local_2f = local_32;
      local_2e = local_34;
      local_2d = local_30;
      local_2c = local_32;
      local_2b = local_34;
      local_29 = local_32;
      (*DAT_0006120c)(&local_34,param_3,param_5,iVar3,2,2,param_6,0,6,param_8);
      puVar2 = puVar2 + 2;
      iVar3 = iVar4;
      param_3 = param_3 + 2;
      param_5 = param_5 + 1;
    } while (iVar4 != param_4 + (param_7 - 1U >> 1) + 1);
  }
  return;
}
