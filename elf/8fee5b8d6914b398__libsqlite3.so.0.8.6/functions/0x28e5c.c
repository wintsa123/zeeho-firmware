// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 sqlite3_malloc、FUN_0001a228、VectorSub、FUN_0001a26c、FUN_00021b08，操作全局量 LAB_00028f32、LAB_00028f20，根据条件分支处理，包含循环遍历。
// 名称：FUN_00028e5c
// 地址：0x28e5c
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

undefined4
FUN_00028e5c(int param_1,int param_2,int param_3,int param_4,int param_5,int *param_6,int *param_7)

{
  int *piVar1;
  longlong lVar2;
  int iVar3;
  uint uVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  ulonglong uVar8;
  int local_50;
  int local_4c;
  int local_48 [2];
  undefined8 local_40;
  undefined8 local_38;
  undefined8 local_30;

  iVar7 = param_2 + param_3;
  local_40 = 0;
  *param_6 = 0;
  local_38 = 0;
  local_48[1] = 0;
  *param_7 = 0;
  local_30 = 0;
  local_50 = param_2;
  local_4c = param_4;
  iVar3 = sqlite3_malloc(param_3 + param_5 + 9);
  if (iVar3 == 0) {
    return 7;
  }
  local_48[0] = iVar3;
  FUN_0001a228(&local_50,iVar7,0,&local_40);
  piVar1 = local_48 + 1;
  FUN_0001a228(&local_4c,param_4 + param_5,0,&local_38);
  do {
    if (local_50 == 0) goto LAB_00028f32;
    while( true ) {
      if (param_1 == 0) {
        uVar4 = 1;
        iVar6 = 0;
      }
      else {
        uVar4 = 0xffffffff;
        iVar6 = -1;
      }
      if (local_4c == 0) break;
      uVar8 = VectorSub(local_40,local_38,8);
      lVar2 = (uVar8 & 0xffffffff) * (ulonglong)uVar4;
      iVar6 = (int)((ulonglong)lVar2 >> 0x20) + uVar4 * (int)(uVar8 >> 0x20) + (int)uVar8 * iVar6;
      if ((int)lVar2 == 0 && iVar6 == 0) {
        uVar5 = FUN_0001a26c(local_48,param_1,&local_30,piVar1,local_40);
        FUN_00021b08(uVar5,&local_50,&local_4c);
        FUN_0001a228(&local_50,iVar7,param_1,&local_40);
        goto LAB_00028f20;
      }
      if (iVar6 < 0) break;
      while( true ) {
        uVar5 = FUN_0001a26c(local_48,param_1,&local_30,piVar1,local_38);
        FUN_0001b420(uVar5,&local_4c);
LAB_00028f20:
        FUN_0001a228(&local_4c,param_4 + param_5,param_1,&local_38);
        if (local_50 != 0) break;
LAB_00028f32:
        if (local_4c == 0) {
          *param_6 = iVar3;
          *param_7 = local_48[0] - iVar3;
          return 0;
        }
      }
    }
    uVar5 = FUN_0001a26c(local_48,param_1,&local_30,piVar1,local_40);
    FUN_0001b420(uVar5,&local_50);
    FUN_0001a228(&local_50,iVar7,param_1,&local_40);
  } while( true );
}
