// 功能：内部函数：作为内部辅助例程执行数据处理；调用 thunk_FUN_000a8ab8、FUN_00071ce8，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_00071d20
// 地址：0x71d20
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

undefined4 FUN_00071d20(undefined4 *param_1,int param_2)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  int *local_1c;

  local_1c = (int *)0x0;
  if (param_1 == (undefined4 *)0x0) {
    return 0x80;
  }
  piVar2 = (int *)thunk_FUN_000a8ab8(1,0x20);
  local_1c = piVar2;
  if (piVar2 != (int *)0x0) {
    iVar3 = thunk_FUN_000a8ab8(param_2 + 0x10,4);
    piVar1 = local_1c;
    piVar2[5] = iVar3;
    if (iVar3 != 0) {
      iVar3 = thunk_FUN_000a8ab8(param_2 + 0x10,1);
      piVar1[6] = iVar3;
      if (iVar3 != 0) {
        *local_1c = param_2;
        local_1c[1] = 8;
        local_1c[2] = 0x10;
        *(undefined1 *)(local_1c + 7) = 4;
        *param_1 = local_1c;
        return 0;
      }
    }
  }
  FUN_00071ce8(&local_1c);
  return 0x800;
}
