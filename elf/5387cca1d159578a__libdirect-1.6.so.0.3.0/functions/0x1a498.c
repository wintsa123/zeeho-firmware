// 功能：实现 direct_processor_post：设置、写入或发送数据；调用 direct_messages_derror、ExclusiveAccess、hasExclusiveAccess、direct_futex_wake，使用字符串 "Direct/Processor: Processing directly failed!…"，根据条件分支处理，包含循环遍历。
// 名称：direct_processor_post
// 地址：0x1a498
// 组件：libdirect-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

int direct_processor_post(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  bool bVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  int *piVar5;
  bool bVar6;
  int iVar7;
  uint uStack_14;

  if (*(char *)(param_1 + 0x34) != '\0') {
    iVar3 = (**(code **)(*(int *)(param_1 + 0x3c) + 4))
                      (param_1,param_2,*(undefined4 *)(param_1 + 0x44));
    if ((iVar3 == 0) || (*direct_config << 0x1c < 0)) {
      return iVar3;
    }
    iVar3 = direct_messages_derror
                      (iVar3,"Direct/Processor: Processing directly failed! (%s)\n",
                       *(undefined4 *)(param_1 + 0x38),param_4);
    return iVar3;
  }
  piVar5 = (int *)(param_1 + 0x10);
  uVar4 = 0;
  uStack_14 = 1;
  uVar2 = uStack_14;
  while( true ) {
    uStack_14 = uVar2;
    iVar3 = *(int *)(param_1 + 0x10);
    *(int *)(param_2 + -0xc) = iVar3;
    do {
      ExclusiveAccess(piVar5);
      iVar7 = *piVar5;
      bVar6 = false;
      if (iVar7 == iVar3) {
        bVar1 = (bool)hasExclusiveAccess(piVar5);
        bVar6 = true;
        if (bVar1) {
          bVar6 = false;
          *piVar5 = param_2 + -0xc;
        }
      }
    } while (bVar6);
    if (iVar3 == iVar7) break;
    uVar4 = uVar4 + uStack_14 & 0x7f;
    uStack_14 = 0;
    uVar2 = 0;
    if (uVar4 != 0) {
      do {
        uStack_14 = uStack_14 + 1;
        uVar2 = uStack_14;
      } while (uStack_14 < uVar4);
    }
  }
  if (*(int *)(param_1 + 0xc) == 0 || iVar3 == 0) {
    return 0;
  }
  direct_futex_wake(param_1 + 0xc,1);
  return 0;
}
