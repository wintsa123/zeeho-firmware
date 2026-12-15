// 功能：内部函数：作为内部辅助例程执行数据处理；使用字符串 "ASCII"，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00016a88
// 地址：0x16a88
// 组件：libuchardet.so.0.0.7
// 反编译器：Ghidra 12.2

void FUN_00016a88(int *param_1)

{
  undefined4 uVar1;
  code *pcVar2;
  float fVar3;
  int local_1c;
  int local_18;
  float local_14;

  if ((char)param_1[3] == '\x01') {
    if ((param_1[4] == 0) && ((uint)param_1[1] < 2)) {
      if ((char)param_1[2] == '\0') {
        param_1[4] = (int)"ASCII";
      }
      else {
        param_1[4] = (int)"ISO-8859-1";
      }
    }
    if (param_1[4] == 0) {
      if ((param_1[1] != 1) && (param_1[1] == 2)) {
        local_14 = 0.0;
        local_18 = 0;
        for (local_1c = 0; local_1c < 3; local_1c = local_1c + 1) {
          if ((param_1[local_1c + 7] != 0) &&
             (fVar3 = (float)(**(code **)(*(int *)param_1[local_1c + 7] + 0x18))
                                       (param_1[local_1c + 7]), local_14 < fVar3)) {
            local_18 = local_1c;
            local_14 = fVar3;
          }
        }
        if (0.2 < local_14) {
          pcVar2 = *(code **)(*param_1 + 0x10);
          uVar1 = (**(code **)(*(int *)param_1[local_18 + 7] + 8))(param_1[local_18 + 7]);
          (*pcVar2)(param_1,uVar1);
        }
      }
    }
    else {
      *(undefined1 *)((int)param_1 + 9) = 1;
      (**(code **)(*param_1 + 0x10))(param_1,param_1[4]);
    }
  }
  return;
}
