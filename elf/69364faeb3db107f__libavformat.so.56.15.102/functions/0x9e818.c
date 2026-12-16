// 功能：实现 av_add_index_entry：设置、写入或发送数据；调用 SBORROW4、VectorShiftLeft、FUN_0009e6c8，根据条件分支处理，读写参数对象字段。
// 名称：av_add_index_entry
// 地址：0x9e818
// 组件：libavformat.so.56.15.102
// 反编译器：Ghidra 12.2

void av_add_index_entry(int param_1)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  undefined8 in_d17;
  undefined4 uVar4;
  uint in_stack_00000000;
  int in_stack_00000004;

  iVar1 = *(int *)(param_1 + 0x1f8);
  if (iVar1 != 0) {
    uVar2 = *(uint *)(param_1 + 0x1f0);
    iVar3 = *(int *)(param_1 + 500);
    if ((iVar3 != -0x80000000 || uVar2 != 0) &&
       (in_stack_00000004 != -0x80000000 || in_stack_00000000 != 0)) {
      uVar4 = (undefined4)((ulonglong)in_d17 >> 0x20);
      if (iVar1 == 1 &&
          (int)((in_stack_00000004 - iVar3) - (uint)(in_stack_00000000 < uVar2)) < 0 !=
          (SBORROW4(in_stack_00000004,iVar3) !=
          SBORROW4(in_stack_00000004 - iVar3,(uint)(in_stack_00000000 < uVar2)))) {
        VectorShiftLeft(1,CONCAT44(uVar4,*(undefined4 *)(param_1 + 200)),8,1);
      }
      else if (iVar1 == -1 &&
               (int)((in_stack_00000004 - iVar3) - (uint)(in_stack_00000000 < uVar2)) < 0 ==
               (SBORROW4(in_stack_00000004,iVar3) !=
               SBORROW4(in_stack_00000004 - iVar3,(uint)(in_stack_00000000 < uVar2)))) {
        VectorShiftLeft(1,CONCAT44(uVar4,*(undefined4 *)(param_1 + 200)),8,1);
      }
    }
  }
  FUN_0009e6c8(param_1 + 0x198,param_1 + 0x19c,param_1 + 0x1a0);
  return;
}
