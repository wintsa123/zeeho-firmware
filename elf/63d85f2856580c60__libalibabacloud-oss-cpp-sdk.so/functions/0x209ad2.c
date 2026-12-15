// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memcpy、FUN_002246e4，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_00209ad2
// 地址：0x209ad2
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

int FUN_00209ad2(undefined4 param_1,void *param_2,size_t param_3,uint *param_4,size_t *param_5,
                undefined4 *param_6,int param_7)

{
  undefined4 uVar1;
  size_t sVar2;
  void *local_28;
  size_t local_c;

  local_28 = param_2;
  local_c = param_3;
  if (*(int *)(param_7 + 8) < 0x14) {
    local_c = 0x14 - *(int *)(param_7 + 8);
    if ((int)local_c < (int)param_3) {
    }
    else {
      local_c = param_3;
    }
    memcpy((void *)(param_7 + 0x18 + *(int *)(param_7 + 8)),param_2,local_c);
    *(size_t *)(param_7 + 8) = *(int *)(param_7 + 8) + local_c;
    local_28 = (void *)(local_c + (int)param_2);
    local_c = param_3 - local_c;
    if (*(int *)(param_7 + 8) == 0x14) {
      *(int *)(param_7 + 0x10) =
           CONCAT31(CONCAT21(CONCAT11(*(undefined1 *)(param_7 + 0x1c),
                                      *(undefined1 *)(param_7 + 0x1d)),
                             *(undefined1 *)(param_7 + 0x1e)),*(undefined1 *)(param_7 + 0x1f)) + -8;
      uVar1 = FUN_002246e4(*(undefined4 *)(param_7 + 4),param_7 + 0x24,8);
      *(undefined4 *)(param_7 + 0x130) = uVar1;
    }
  }
  if (*(int *)(param_7 + 0x10) < 1) {
    if (*(int *)(param_7 + 0xc) < 4) {
      sVar2 = 4 - *(int *)(param_7 + 0xc);
      if ((int)local_c < (int)sVar2) {
        sVar2 = local_c;
      }
      memcpy((void *)(param_7 + 0x14 + *(int *)(param_7 + 0xc)),local_28,sVar2);
      *(size_t *)(param_7 + 0xc) = *(int *)(param_7 + 0xc) + sVar2;
      local_c = local_c - sVar2;
      *param_4 = 0;
    }
  }
  else {
    if ((int)local_c < *(int *)(param_7 + 0x10)) {
      sVar2 = local_c;
    }
    else {
      sVar2 = *(size_t *)(param_7 + 0x10);
    }
    *param_4 = (uint)CONCAT21(CONCAT11(*(undefined1 *)(param_7 + 0x19),
                                       *(undefined1 *)(param_7 + 0x1a)),
                              *(undefined1 *)(param_7 + 0x1b));
    *param_5 = sVar2;
    *param_6 = local_28;
    local_c = local_c - sVar2;
    *(size_t *)(param_7 + 0x10) = *(int *)(param_7 + 0x10) - sVar2;
    uVar1 = FUN_002246e4(*(undefined4 *)(param_7 + 0x130),local_28,sVar2);
    *(undefined4 *)(param_7 + 0x130) = uVar1;
  }
  return param_3 - local_c;
}
