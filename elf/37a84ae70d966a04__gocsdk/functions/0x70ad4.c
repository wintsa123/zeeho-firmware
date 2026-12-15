// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_000709d8、memcpy、__stack_chk_fail，操作全局量 LAB_00070b8c，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00070ad4
// 地址：0x70ad4
// 组件：gocsdk
// 反编译器：Ghidra 12.2

void FUN_00070ad4(int *param_1,void *param_2,size_t param_3)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  undefined1 *__dest;
  uint uVar4;
  undefined1 auStack_828 [1023];
  undefined1 auStack_429 [1029];
  int local_24;

  local_24 = __stack_chk_guard;
  iVar1 = (**(code **)(*(int *)param_1[4] + 0x10))();
  if (iVar1 != 0) {
    uVar4 = param_1[2];
    if (100000 < uVar4) {
      param_1[2] = 0;
      (**(code **)(*(int *)param_1[4] + 0x24))();
      piVar2 = (int *)param_1[4];
      if (param_1[3] == 0) {
        (**(code **)(*piVar2 + 4))();
        uVar4 = param_1[2];
      }
      else {
        (**(code **)(*piVar2 + 0x28))(piVar2,auStack_828,0x400);
        (**(code **)(*(int *)param_1[4] + 0x1c))();
        param_1[3] = param_1[3] + 1;
        FUN_000709d8(param_1,auStack_828,auStack_429 + 1);
        iVar1 = (**(code **)(*(int *)param_1[4] + 0x14))((int *)param_1[4],auStack_429 + 1,0,0,1);
        if (iVar1 == -1) goto LAB_00070b8c;
        uVar4 = param_1[2];
      }
    }
    __dest = auStack_429 + 1;
    if ((uVar4 == 0) && (iVar1 = (**(code **)(*param_1 + 0xc))(param_1,__dest), iVar1 != -1)) {
      iVar3 = param_1[4];
      auStack_429[iVar1] = 10;
      auStack_429[iVar1 + 1] = 0;
      (*(code *)**(undefined4 **)(iVar3 + 4))(iVar3 + 4,__dest,iVar1);
      param_1[2] = param_1[2] + 1;
    }
    memcpy(__dest,param_2,param_3);
    iVar1 = param_1[4];
    auStack_429[param_3 + 1] = 0;
    auStack_429[param_3] = 10;
    (*(code *)**(undefined4 **)(iVar1 + 4))(iVar1 + 4,__dest,param_3);
    param_1[2] = param_1[2] + 1;
  }
LAB_00070b8c:
  if (local_24 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
