// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0008be0c、FUN_0008b864、FUN_000986b4、FUN_00030ad4、FUN_0008a950，操作全局量 DAT_000a925c、LAB_00091d48_1，按多分支选择处理路径，读写参数对象字段。
// 名称：FUN_00030b14
// 地址：0x30b14
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_00030b14(int param_1,int param_2,undefined1 *param_3,undefined1 *param_4,
                 undefined1 *param_5)

{
  byte bVar1;
  undefined1 uVar2;
  int iVar3;
  int iVar4;
  undefined4 *puVar5;
  int iVar6;
  code *pcVar7;
  undefined8 local_30;

  uVar2 = *(undefined1 *)(param_1 + param_2);
  *(undefined1 *)(param_1 + param_2) = 0;
  iVar3 = FUN_0008be0c(param_1,&DAT_000a925c);
  iVar4 = FUN_0008b864(param_1,0x2a);
  if (iVar4 + -1 == iVar3) {
    iVar4 = 0;
  }
  puVar5 = (undefined4 *)FUN_000986b4();
  *puVar5 = 0;
  bVar1 = *(byte *)(param_1 + param_2 + -1);
  if (0x78 < bVar1) goto switchD_00030bb8_caseD_59;
  if (0x6e < bVar1) {
    switch(bVar1) {
    case 0x6f:
    case 0x75:
    case 0x78:
switchD_00030bb8_caseD_58:
      pcVar7 = (code *)&LAB_00091d48_1;
LAB_00030c10:
      iVar6 = FUN_00030ad4(param_5,&local_30,pcVar7);
      if (iVar6 != 0) {
        local_30 = 0;
      }
      if (iVar4 == 0) {
        if (iVar3 == 0) {
          FUN_0008a950(param_1);
          break;
        }
        param_3 = param_4;
      }
      else if (iVar3 != 0) {
        FUN_0008a950(param_1,param_3,param_4,local_30._4_4_,(undefined4)local_30,local_30._4_4_);
        break;
      }
      FUN_0008a950(param_1,param_3);
      break;
    case 0x73:
      if (iVar4 == 0) {
        if (iVar3 == 0) {
          param_3 = param_5;
        }
        else {
          param_3 = param_4;
        }
      }
      else {
        if (iVar3 != 0) {
          param_5 = param_4;
        }
      }
      FUN_0008a950(param_1,param_3,param_5);
    }
    goto switchD_00030bb8_caseD_59;
  }
  if (0x69 < bVar1) goto switchD_00030bb8_caseD_59;
  if (bVar1 < 0x58) {
    if ((bVar1 & 0xfd) != 0x45) goto switchD_00030bb8_caseD_59;
switchD_00030bb8_caseD_65:
    FUN_00030ad4(param_5,&local_30,0x91cd9);
    if (iVar4 == 0) {
      if (iVar3 == 0) {
        FUN_0008a950(param_1);
        goto switchD_00030bb8_caseD_59;
      }
      param_3 = param_4;
    }
    else if (iVar3 != 0) {
      FUN_0008a950(param_1,param_3,param_4,local_30._4_4_,(undefined4)local_30,local_30._4_4_);
      goto switchD_00030bb8_caseD_59;
    }
    FUN_0008a950(param_1,param_3);
  }
  else {
    switch(bVar1) {
    case 0x58:
      goto switchD_00030bb8_caseD_58;
    case 99:
      FUN_0008a950(param_1,*param_5);
      break;
    case 100:
    case 0x69:
      pcVar7 = FUN_00091d3a + 1;
      goto LAB_00030c10;
    case 0x65:
    case 0x66:
    case 0x67:
      goto switchD_00030bb8_caseD_65;
    }
  }
switchD_00030bb8_caseD_59:
  *(undefined1 *)(param_1 + param_2) = uVar2;
  return;
}
