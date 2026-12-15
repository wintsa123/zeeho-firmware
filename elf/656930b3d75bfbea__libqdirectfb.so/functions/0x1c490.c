// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_0001c788、FUN_0001c7d8、QHashData::freeNode、QHashData::rehash、DirectFBError，使用字符串 "QDirectFbInput::removeWindow"，根据条件分支处理，包含循环遍历。
// 名称：FUN_0001c490
// 地址：0x1c490
// 组件：libqdirectfb.so
// 反编译器：Ghidra 12.2

void FUN_0001c490(int param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  void *pvVar4;
  bool bVar5;
  int iStack_1c;
  undefined4 uStack_18;

  iStack_1c = param_2;
  uStack_18 = param_3;
  iVar1 = (**(code **)(param_2 + 0x14))
                    (param_2,&iStack_1c,param_3,*(code **)(param_2 + 0x14),param_1);
  if (iVar1 == 0) {
    (**(code **)(param_2 + 0x38))(param_2,*(undefined4 *)(param_1 + 0x10));
    if (*(int *)(*(int *)(param_1 + 0x18) + 0xc) != 0) {
      FUN_0001c788(param_1 + 0x18);
      piVar2 = (int *)FUN_0001c7d8(param_1 + 0x18,&iStack_1c,0);
      if (*piVar2 != *(int *)(param_1 + 0x18)) {
        do {
          pvVar4 = *(void **)*piVar2;
          if (pvVar4 == *(void **)(param_1 + 0x18)) {
            bVar5 = false;
          }
          else {
            bVar5 = *(int *)((int)pvVar4 + 8) == ((undefined4 *)*piVar2)[2];
          }
          QHashData::freeNode(*(void **)(param_1 + 0x18));
          *piVar2 = (int)pvVar4;
          iVar1 = *(int *)(param_1 + 0x18);
          iVar3 = *(int *)(iVar1 + 0xc) + -1;
          *(int *)(iVar1 + 0xc) = iVar3;
        } while (bVar5);
        if ((iVar3 <= *(int *)(iVar1 + 0x18) >> 3) &&
           (*(short *)(iVar1 + 0x14) < *(short *)(iVar1 + 0x16))) {
          QHashData::rehash(iVar1);
        }
      }
    }
  }
  else {
    DirectFBError("QDirectFbInput::removeWindow",iVar1);
  }
  return;
}
