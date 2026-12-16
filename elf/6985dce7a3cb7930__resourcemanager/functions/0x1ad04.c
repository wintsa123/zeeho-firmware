// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0001aaac、__dynamic_cast、FUN_0001ab9c、FUN_00020c10、FUN_0001a630，使用字符串 "doStatusRequest fail, request is NULL"，并访问全局量 DAT_0003e040，根据条件分支处理。
// 名称：FUN_0001ad04
// 地址：0x1ad04
// 组件：resourcemanager
// 反编译器：Ghidra 12.2

void FUN_0001ad04(int param_1,int param_2)

{
  String8 *pSVar1;
  int iVar2;
  bool bVar3;
  int local_30;
  undefined4 uStack_2c;
  int local_28;
  undefined4 uStack_24;
  String8 aSStack_20 [4];
  undefined1 local_1c;

  local_28 = *(int *)(param_2 + 0x14);
  FUN_0001aaac(&uStack_24,param_2 + 0x18);
  if ((local_28 == 0) ||
     (local_30 = __dynamic_cast(local_28,&DAT_0003e040,&DAT_0003e064,0), local_30 == 0)) {
    local_30 = 0;
    uStack_2c = 0;
  }
  else {
    FUN_0001aaac(&uStack_2c,&uStack_24);
  }
  FUN_0001ab9c(&uStack_24);
  if (local_30 == 0) {
    FUN_00020c10(*(undefined4 *)(*(int *)(*(int *)(param_1 + 4) + 0xbc) + 4),
                 "doStatusRequest fail, request is NULL");
    goto LAB_0001af0e;
  }
  iVar2 = *(int *)(local_30 + 4);
  if (iVar2 == 0) {
    iVar2 = *(int *)(*(int *)(param_1 + 4) + 0xbc);
    if ((*(int *)(iVar2 + 8) != 0) && (iVar2 = FUN_0001a630(iVar2,iVar2 + 8), iVar2 == 0)) {
      FUN_00020bbc(*(undefined4 *)(*(int *)(*(int *)(param_1 + 4) + 0xbc) + 4),
                   "update, taked owner disappear.reasource name: %s");
      iVar2 = *(int *)(*(int *)(param_1 + 4) + 0xbc);
      *(undefined4 *)(iVar2 + 8) = 0;
      *(undefined4 *)(iVar2 + 0xc) = 0xffffffff;
      *(undefined4 *)(iVar2 + 0x10) = 0xffffffff;
    }
    iVar2 = *(int *)(*(int *)(param_1 + 4) + 0xbc);
    if ((*(int *)(iVar2 + 0x14) != 0) && (iVar2 = FUN_0001a630(iVar2,iVar2 + 0x14), iVar2 == 0)) {
      FUN_00020bbc(*(undefined4 *)(*(int *)(*(int *)(param_1 + 4) + 0xbc) + 4),
                   "update, borrowed owner disappear.reasource name: %s");
      iVar2 = *(int *)(*(int *)(param_1 + 4) + 0xbc);
LAB_0001add6:
      *(undefined4 *)(iVar2 + 0x1c) = 0xffffffff;
      *(undefined4 *)(iVar2 + 0x14) = 0;
      *(undefined4 *)(iVar2 + 0x18) = 0xffffffff;
    }
  }
  else if (iVar2 == 1) {
    uStack_24 = FUN_0001a98e(*(undefined4 *)(*(int *)(param_1 + 4) + 0xbc));
    iVar2 = *(int *)(*(int *)(param_1 + 4) + 0xbc);
    if (((*(int *)(local_30 + 0x20) == *(int *)(iVar2 + 0x10)) &&
        (*(int *)(local_30 + 0x18) == *(int *)(iVar2 + 8))) &&
       (*(int *)(local_30 + 0x1c) == *(int *)(iVar2 + 0xc))) {
      bVar3 = true;
    }
    else if ((*(int *)(local_30 + 0x20) == *(int *)(iVar2 + 0x1c)) &&
            (*(int *)(local_30 + 0x18) == *(int *)(iVar2 + 0x14))) {
      bVar3 = *(int *)(local_30 + 0x1c) == *(int *)(iVar2 + 0x18);
    }
    else {
      bVar3 = false;
    }
    pSVar1 = (String8 *)(iVar2 + 4);
    local_1c = bVar3;
    if (*(int *)(iVar2 + 0x14) == 0) {
      if (*(int *)(iVar2 + 8) == 0) {
        local_28 = 3;
        android::String8::String8(aSStack_20,pSVar1);
        FUN_0001a284(local_30 + 0x24,&local_28);
      }
      else {
        local_28 = 1;
        android::String8::String8(aSStack_20,pSVar1);
        FUN_0001a284(local_30 + 0x24,&local_28);
      }
    }
    else {
      local_28 = 2;
      android::String8::String8(aSStack_20,pSVar1);
      FUN_0001a284(local_30 + 0x24,&local_28);
    }
    android::String8::~String8(aSStack_20);
  }
  else if (iVar2 == 2) {
    iVar2 = *(int *)(*(int *)(param_1 + 4) + 0xbc);
    if ((*(int *)(iVar2 + 8) != 0) && (*(int *)(local_30 + 0x34) == *(int *)(iVar2 + 0x10))) {
      FUN_00020bbc(*(undefined4 *)(iVar2 + 4),"resource exception");
      iVar2 = *(int *)(*(int *)(param_1 + 4) + 0xbc);
      *(undefined1 *)(iVar2 + 0x54) = 1;
      *(undefined4 *)(iVar2 + 8) = 0;
      *(undefined4 *)(iVar2 + 0xc) = 0xffffffff;
      *(undefined4 *)(iVar2 + 0x10) = 0xffffffff;
    }
    iVar2 = *(int *)(*(int *)(param_1 + 4) + 0xbc);
    if ((*(int *)(iVar2 + 0x14) != 0) && (*(int *)(local_30 + 0x34) == *(int *)(iVar2 + 0x1c))) {
      FUN_00020bbc(*(undefined4 *)(iVar2 + 4),"resource exception");
      iVar2 = *(int *)(*(int *)(param_1 + 4) + 0xbc);
      *(undefined1 *)(iVar2 + 0x54) = 1;
      goto LAB_0001add6;
    }
  }
  FUN_000224f4(local_30 + 8);
LAB_0001af0e:
  FUN_0001ab9c(&uStack_2c);
  return;
}
