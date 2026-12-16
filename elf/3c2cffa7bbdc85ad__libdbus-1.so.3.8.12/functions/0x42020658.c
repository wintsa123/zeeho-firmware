// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_4202c560、FUN_4202c74c、FUN_4202c68c、dbus_type_is_valid、dbus_type_is_basic，操作全局量 LAB_42020798、LAB_4202078c，按多分支选择处理路径，包含循环遍历。
// 名称：FUN_42020658
// 地址：0x42020658
// 组件：libdbus-1.so.3.8.12
// 反编译器：Ghidra 12.2

undefined4 FUN_42020658(int *param_1,int param_2,int param_3)

{
  char cVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  char *pcVar5;
  char *pcVar6;
  int iVar7;
  char *pcVar8;
  int iVar9;
  char cVar10;
  undefined4 local_24;

  iVar7 = 0;
  local_24 = 0;
  iVar2 = FUN_4202c560(&local_24,0);
  if (iVar2 == 0) {
LAB_42020798:
    uVar4 = 0xfffffffc;
  }
  else if (param_3 < 0x100) {
    pcVar8 = (char *)(param_3 + param_2 + *param_1);
    pcVar5 = (char *)(param_2 + *param_1);
    if (pcVar5 != pcVar8) {
      iVar2 = 0;
      iVar9 = 0;
      cVar10 = '\0';
      do {
        pcVar6 = pcVar5 + 1;
        cVar1 = *pcVar5;
        switch(cVar1) {
        case '(':
          iVar9 = iVar9 + 1;
          if (iVar9 < 0x21) goto LAB_4202078c;
          uVar4 = 5;
          goto LAB_42020680;
        case ')':
          if (iVar9 == 0) {
            uVar4 = 6;
            goto LAB_42020680;
          }
          if (cVar10 == '(') {
            uVar4 = 8;
            goto LAB_42020680;
          }
          iVar9 = iVar9 + -1;
          FUN_4202c74c(&local_24);
          break;
        default:
          FUN_4202c68c(&local_24);
          return 1;
        case 'a':
          iVar2 = iVar2 + 1;
          if (iVar2 < 0x21) goto LAB_420207a8;
          uVar4 = 4;
          goto LAB_42020680;
        case 'b':
        case 'd':
        case 'g':
        case 'h':
        case 'i':
        case 'n':
        case 'o':
        case 'q':
        case 's':
        case 't':
        case 'u':
        case 'v':
        case 'x':
        case 'y':
          goto switchD_420206ae_caseD_62;
        case '{':
          if (cVar10 != 'a') {
            uVar4 = 0x36;
            goto LAB_42020680;
          }
          iVar7 = iVar7 + 1;
          if (0x20 < iVar7) {
            uVar4 = 0x30;
            goto LAB_42020680;
          }
LAB_4202078c:
          iVar3 = FUN_4202c560(&local_24,0);
          if (iVar3 == 0) goto LAB_42020798;
          break;
        case '}':
          if (iVar7 == 0) {
            uVar4 = 0x31;
            goto LAB_42020680;
          }
          iVar7 = iVar7 + -1;
          iVar3 = FUN_4202c74c(&local_24);
          if (iVar3 != 2) {
            if (iVar3 == 0) {
              uVar4 = 0x33;
            }
            else if (iVar3 == 1) {
              uVar4 = 0x34;
            }
            else {
              uVar4 = 0x35;
            }
            goto LAB_42020680;
          }
        }
        cVar1 = *pcVar5;
        if (cVar1 == 'a' || cVar1 == '{') {
LAB_4202074e:
          if (iVar2 != 0) {
            if (cVar1 != 'a') goto LAB_42020758;
LAB_420207a8:
            if (*pcVar6 == '}' || *pcVar6 == ')') goto LAB_420207f8;
            cVar1 = 'a';
          }
        }
        else {
switchD_420206ae_caseD_62:
          if (cVar1 != '(') {
            iVar3 = FUN_4202c74c(&local_24);
            iVar3 = FUN_4202c560(&local_24,iVar3 + 1);
            if (iVar3 != 0) {
              cVar1 = *pcVar5;
              goto LAB_4202074e;
            }
            goto LAB_42020798;
          }
LAB_42020758:
          iVar2 = 0;
        }
        if (cVar10 == '{') {
          iVar3 = dbus_type_is_valid();
          if ((iVar3 == 0) || (iVar3 = dbus_type_is_basic(*pcVar5), iVar3 == 0)) {
            uVar4 = 0x37;
            goto LAB_42020680;
          }
          cVar1 = *pcVar5;
        }
        pcVar5 = pcVar6;
        cVar10 = cVar1;
      } while (pcVar8 != pcVar6);
      if (iVar2 != 0) {
LAB_420207f8:
        uVar4 = 2;
        goto LAB_42020680;
      }
      uVar4 = 7;
      if ((iVar9 != 0) || (uVar4 = 0x32, iVar7 != 0)) goto LAB_42020680;
    }
    uVar4 = 0;
  }
  else {
    uVar4 = 3;
  }
LAB_42020680:
  FUN_4202c68c(&local_24);
  return uVar4;
}
