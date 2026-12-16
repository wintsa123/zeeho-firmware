// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00076268，使用字符串 "http://www.w3.org/2001/XMLSchema"，并访问全局量 LAB_00076432，按多分支选择处理路径。
// 名称：FUN_00076430
// 地址：0x76430
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

void FUN_00076430(undefined4 param_1,uint *param_2)

{
  char *pcVar1;
  uint *puVar2;
  uint uVar3;

  puVar2 = param_2;
LAB_00076432:
  uVar3 = *puVar2;
  if (uVar3 < 0x1b) {
    switch(uVar3) {
    case 1:
      pcVar1 = "http://www.w3.org/2001/XMLSchema";
      goto LAB_00076466;
    default:
      goto switchD_00076440_caseD_2;
    case 4:
    case 5:
      pcVar1 = (char *)puVar2[0x1c];
      goto LAB_00076466;
    case 0xe:
    case 0x10:
      pcVar1 = (char *)puVar2[0xd];
      goto LAB_00076466;
    case 0xf:
      pcVar1 = (char *)puVar2[0xe];
      goto LAB_00076466;
    case 0x11:
    case 0x16:
    case 0x17:
    case 0x18:
      pcVar1 = (char *)puVar2[5];
      goto LAB_00076466;
    case 0x12:
      goto switchD_00076440_caseD_12;
    case 0x1a:
      goto switchD_00076440_caseD_1a;
    }
  }
  if (uVar3 == 2000) {
switchD_00076440_caseD_12:
    pcVar1 = (char *)puVar2[4];
  }
  else {
switchD_00076440_caseD_2:
    pcVar1 = (char *)0x0;
  }
  goto LAB_00076466;
switchD_00076440_caseD_1a:
  puVar2 = (uint *)puVar2[3];
  if (puVar2 == (uint *)0x0) goto code_r0x000764a8;
  goto LAB_00076432;
code_r0x000764a8:
  pcVar1 = (char *)0x0;
LAB_00076466:
  uVar3 = *param_2;
  if (uVar3 < 0x1b) {
    switch(uVar3) {
    case 1:
    case 4:
    case 5:
    case 0xe:
    case 0xf:
    case 0x10:
      uVar3 = param_2[2];
      goto LAB_000764c0;
    default:
      goto switchD_00076474_caseD_2;
    case 0x11:
    case 0x16:
    case 0x17:
    case 0x18:
      uVar3 = param_2[4];
      goto LAB_000764c0;
    case 0x12:
      uVar3 = param_2[1];
      goto LAB_000764c0;
    case 0x1a:
      goto switchD_00076474_caseD_1a;
    }
  }
  if (uVar3 == 2000) {
    uVar3 = param_2[3];
  }
  else {
switchD_00076474_caseD_2:
    uVar3 = 0;
  }
  goto LAB_000764c0;
switchD_00076474_caseD_1a:
  param_2 = (uint *)param_2[3];
  if (param_2 == (uint *)0x0) {
    uVar3 = 0;
LAB_000764c0:
    FUN_00076268(param_1,pcVar1,uVar3);
    return;
  }
  goto LAB_00076466;
}
