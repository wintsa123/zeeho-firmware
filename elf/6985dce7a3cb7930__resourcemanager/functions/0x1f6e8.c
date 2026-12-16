// 功能：内部函数：作为内部辅助例程处理实时内核/线程同步相关逻辑；调用 FUN_000145a8、android::Mutex::lock、FUN_0001ec20、FUN_0001f2d0、operator_new，使用字符串 "untake"，并访问全局量 PTR_FUN_00014304_1_0003d780，根据条件分支处理。
// 名称：FUN_0001f6e8
// 地址：0x1f6e8
// 组件：resourcemanager
// 反编译器：Ghidra 12.2

undefined4 FUN_0001f6e8(int param_1,int *param_2,undefined4 *param_3)

{
  int iVar1;
  void *pvVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  Mutex *local_50;
  undefined1 auStack_4c [4];
  undefined1 auStack_48 [12];
  undefined **local_3c [6];

  FUN_000145a8(auStack_48,*(undefined4 *)(param_1 + 4),"untake",1);
  local_50 = (Mutex *)(param_1 + 0xcc);
  android::Mutex::lock(local_50);
  uVar4 = *param_3;
  uVar3 = *(undefined4 *)(param_1 + 4);
  iVar1 = FUN_0001ec20(uVar4,uVar3);
  if (iVar1 == 0) {
    if (((*(int *)(param_1 + 0x10) == param_2[2]) && (*(int *)(param_1 + 8) == *param_2)) &&
       (*(int *)(param_1 + 0xc) == param_2[1])) {
      if (((*(int *)(param_1 + 0x14) == 0) &&
          ((-1 < *(int *)(param_1 + 0x2c) << 0x1b || (*(int *)(param_1 + 0xa8) == 0)))) &&
         ((-1 < *(int *)(param_1 + 0x2c) << 0x1f || (*(int *)(param_1 + 0x8c) == 0)))) {
        if (*param_2 == 1) {
          FUN_0001f2d0((VectorImpl *)local_3c,param_1,param_1 + 4);
          pvVar2 = operator_new(0x2c);
          FUN_0001ee80(pvVar2,param_1,param_2,1,(VectorImpl *)local_3c);
          FUN_0001f6ca(auStack_4c,pvVar2);
          FUN_0001a9c8(auStack_4c);
          FUN_000141ac((VectorImpl *)local_3c);
        }
        android::VectorImpl::VectorImpl((VectorImpl *)local_3c,4,0);
        local_3c[0] = &PTR_FUN_00014304_1_0003d780;
        android::VectorImpl::add((VectorImpl *)local_3c);
        (**(code **)**(undefined4 **)(param_1 + 0x78))
                  (*(undefined4 **)(param_1 + 0x78),(VectorImpl *)local_3c,0);
        *(undefined4 *)(param_1 + 8) = 0;
        *(undefined4 *)(param_1 + 0xc) = 0xffffffff;
        *(undefined4 *)(param_1 + 0x10) = 0xffffffff;
        FUN_00014304((VectorImpl *)local_3c);
      }
      else {
        FUN_00020bbc(uVar3,"untake resource,resource is borrowed");
        *(undefined4 *)(param_1 + 0x10) = 0xffffffff;
        *(undefined4 *)(param_1 + 8) = 0;
        *(undefined4 *)(param_1 + 0xc) = 0xffffffff;
      }
      uVar3 = 1;
      goto LAB_0001f738;
    }
    FUN_00020bbc(uVar3,"untake resource fail,invaild resource holder");
  }
  else {
    FUN_00020bbc(uVar3,"untake resource fail,mismatch.[%s][%s]",uVar3,uVar4);
  }
  uVar3 = 0;
LAB_0001f738:
  android::Mutex::Autolock::~Autolock((Autolock *)&local_50);
  FUN_00014600(auStack_48);
  return uVar3;
}
