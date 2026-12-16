// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000911d4、FUN_0004f97c、FUN_0004c17c、FUN_000986b4、FUN_0004fd64，使用字符串 "!srn:p:t:u:d:"，并访问全局量 DAT_000d91f4，根据条件分支处理。
// 名称：FUN_0004c524
// 地址：0x4c524
// 组件：busybox
// 反编译器：Ghidra 12.2

uint FUN_0004c524(int param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  int *piVar5;
  int iVar6;
  uint uVar7;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;

  local_20 = 0;
  local_1c = 0;
  local_28 = 0;
  local_24 = 0;
  local_2c = 0;
  iVar2 = FUN_000911d4(param_1,"!srn:p:t:u:d:",&local_1c,&local_20,&local_24,&local_28,&local_2c);
  if (iVar2 == -1) {
    uVar7 = 1;
  }
  else {
    iVar1 = DAT_000d91f4 * 4;
    uVar3 = FUN_0004f97c(&DAT_000afc3f);
    while( true ) {
      uVar4 = FUN_0004c17c(FUN_0004fc64 + 1,param_1 + iVar1,uVar3,iVar2,local_1c,local_20,local_24,
                           local_28,local_2c);
      uVar7 = uVar4;
      if (uVar4 != 1) break;
      piVar5 = (int *)FUN_000986b4();
      if ((*piVar5 != 4) || (iVar6 = FUN_0004fd64(), iVar6 == 2)) goto LAB_0004c5a2;
    }
    if (1 < uVar4) {
      uVar7 = 1;
      FUN_000974ac("%s",uVar4);
    }
  }
LAB_0004c5a2:
  return uVar7;
}
