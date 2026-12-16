// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 DAT_0006120c，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_000388c4
// 地址：0x388c4
// 组件：libswscale.so.3.1.101
// 反编译器：Ghidra 12.2

void FUN_000388c4(int param_1,int param_2,int param_3,int param_4,int param_5,undefined4 param_6,
                 int param_7,undefined4 param_8)

{
  ushort uVar1;
  ushort uVar2;
  ushort *puVar3;
  int iVar4;
  int iVar5;
  undefined1 local_40;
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
    puVar3 = (ushort *)(param_2 + 2 + param_1);
    iVar4 = param_4;
    do {
      uVar2 = *(ushort *)((int)puVar3 + -param_2 + -2);
      uVar1 = *puVar3;
      local_34 = (undefined1)*(undefined2 *)((int)puVar3 + -param_2);
      local_40 = (undefined1)puVar3[-1];
      local_33 = (undefined1)uVar2;
      local_2a = (undefined1)uVar1;
      iVar5 = iVar4 + 1;
      local_2c = local_40;
      local_29 = local_40;
      local_2f = local_40;
      local_32 = local_40;
      local_30 = (undefined1)
                 (((uVar2 & 0xff) << 8 | (uint)(uVar2 >> 8)) +
                  ((uVar1 & 0xff) << 8 | (uint)(uVar1 >> 8)) >> 9);
      local_31 = local_34;
      local_2e = local_34;
      local_2d = local_30;
      local_2b = local_34;
      (*DAT_0006120c)(&local_34,param_3,param_5,iVar4,2,2,param_6,0,6,param_8);
      puVar3 = puVar3 + 2;
      iVar4 = iVar5;
      param_3 = param_3 + 2;
      param_5 = param_5 + 1;
    } while (iVar5 != param_4 + (param_7 - 1U >> 1) + 1);
  }
  return;
}
