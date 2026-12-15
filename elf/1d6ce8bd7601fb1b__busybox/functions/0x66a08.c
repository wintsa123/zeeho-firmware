// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00099060、FUN_00080cbc，操作全局量 DAT_000d923c、DAT_000d9238，读写参数对象字段。
// 名称：FUN_00066a08
// 地址：0x66a08
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_00066a08(undefined4 param_1,undefined4 *param_2,undefined4 param_3)

{
  undefined2 uVar1;
  undefined4 local_44;
  undefined2 uStack_40;
  undefined2 uStack_3e;
  undefined2 uStack_3c;
  undefined2 local_3a;
  undefined4 local_38;
  undefined4 local_34;
  undefined2 uStack_30;
  undefined2 uStack_2e;
  undefined2 uStack_2c;
  undefined2 uStack_2a;
  undefined4 uStack_28;
  undefined2 local_24;
  undefined2 uStack_22;
  undefined2 uStack_20;
  undefined2 uStack_1e;
  undefined2 uStack_1c;

  uStack_28 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  local_38 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  local_44 = 0;
  uStack_40 = (undefined2)uStack_28;
  uStack_3e = (undefined2)((uint)uStack_28 >> 0x10);
  uStack_3c = (undefined2)*(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  local_3a = (undefined2)
             ((uint)*(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8) >> 0x10);
  local_34 = 0;
  uStack_2c = 0;
  uStack_2a = 0;
  local_24 = 0;
  uStack_22 = 0;
  uStack_20 = 0;
  uStack_30 = uStack_40;
  uStack_2e = uStack_3e;
  uStack_1e = uStack_40;
  uStack_1c = uStack_3e;
  uVar1 = FUN_00099060(0x806);
  local_38 = CONCAT22(local_38._2_2_,uVar1);
  local_3a = (undefined2)DAT_000d923c;
  uStack_3e = (undefined2)DAT_000d9238;
  uStack_3c = (undefined2)((uint)DAT_000d9238 >> 0x10);
  local_44 = 0xffffffff;
  uStack_40 = 0xffff;
  uVar1 = FUN_00099060(1);
  local_38 = CONCAT22(uVar1,(undefined2)local_38);
  uVar1 = FUN_00099060(0x800);
  local_34 = CONCAT22(0x406,uVar1);
  uStack_30 = FUN_00099060(1);
  uStack_2a = (undefined2)DAT_000d923c;
  uStack_20 = *(undefined2 *)(param_2 + 1);
  uStack_2e = (undefined2)DAT_000d9238;
  uStack_2c = (undefined2)((uint)DAT_000d9238 >> 0x10);
  local_24 = (undefined2)*param_2;
  uStack_22 = (undefined2)((uint)*param_2 >> 0x10);
  uStack_1e = (undefined2)param_3;
  uStack_1c = (undefined2)((uint)param_3 >> 0x10);
  uStack_28 = param_1;
  FUN_00080cbc(3,&local_44,0x2a,&DAT_000d9228,0x10);
  return;
}
