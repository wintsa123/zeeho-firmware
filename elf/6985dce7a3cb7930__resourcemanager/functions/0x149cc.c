// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000145a8、FUN_00014600、android::String8::String8、FUN_0001498e、FUN_00020bbc，使用字符串 "ArbitrationMachine"，并访问全局量 LAB_00014a26，根据条件分支处理。
// 名称：FUN_000149cc
// 地址：0x149cc
// 组件：resourcemanager
// 反编译器：Ghidra 12.2

undefined4 FUN_000149cc(int param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  undefined4 local_30;
  undefined1 auStack_2c [16];

  FUN_000145a8(auStack_2c,"ArbitrationMachine","checkArbitrationConflict",1);
  iVar4 = *(int *)(param_2 + 8);
  iVar3 = 0;
  do {
    if (iVar3 == iVar4) {
      uVar2 = 1;
LAB_00014a26:
      FUN_00014600(auStack_2c);
      return uVar2;
    }
    android::String8::String8((String8 *)&local_30,(String8 *)(*(int *)(param_2 + 4) + iVar3 * 4));
    iVar1 = FUN_0001498e(param_1 + 8,&local_30);
    if (-1 < iVar1) {
      FUN_00020bbc("ArbitrationMachine","checkArbitrationConflict,Conflict resource : %s",local_30);
      uVar2 = 0;
      android::String8::~String8((String8 *)&local_30);
      goto LAB_00014a26;
    }
    iVar3 = iVar3 + 1;
    android::String8::~String8((String8 *)&local_30);
  } while( true );
}
