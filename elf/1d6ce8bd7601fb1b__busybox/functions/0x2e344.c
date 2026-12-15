// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000986b4、FUN_0009d95e、FUN_0002e310、FUN_000976f2，使用字符串 "out of range"，并访问全局量 LAB_0002e36c，根据条件分支处理。
// 名称：FUN_0002e344
// 地址：0x2e344
// 组件：busybox
// 反编译器：Ghidra 12.2

undefined8 FUN_0002e344(int param_1,int param_2,undefined4 param_3)

{
  int *piVar1;
  char *pcVar2;
  undefined8 uVar3;
  int iVar4;
  int local_1c;
  undefined4 uStack_18;

  iVar4 = param_1;
  local_1c = param_2;
  uStack_18 = param_3;
  piVar1 = (int *)FUN_000986b4();
  *piVar1 = 0;
  uVar3 = FUN_0009d95e(param_1,&local_1c,10,0,iVar4);
  if (*piVar1 == 0) goto LAB_0002e36c;
  pcVar2 = "out of range";
  do {
    FUN_0002e310(param_1,pcVar2);
LAB_0002e36c:
    if (local_1c != param_1) {
      pcVar2 = (char *)FUN_000976f2();
      if (*pcVar2 == '\0') {
        return uVar3;
      }
    }
    pcVar2 = "bad number";
  } while( true );
}
