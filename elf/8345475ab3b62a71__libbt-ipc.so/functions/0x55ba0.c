// 功能：按模板字符串把参数编码为 HCI 命令包（带操作码），支持1/2/4字节、地址、UUID、字符串等字段类型。
// 名称：hci_cmd_create_from_template
// 地址：0x55ba0
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

uint hci_cmd_create_from_template(undefined1 *param_1,undefined2 *param_2,uint *param_3)

{
  undefined1 uVar1;
  size_t sVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  uint *puVar6;
  char cVar7;
  undefined1 *puVar8;
  uint uVar9;
  char *pcVar10;
  uint uVar11;
  undefined4 uVar12;
  char *__s;
  uint uVar13;

  pcVar10 = *(char **)(param_2 + 2);
  *param_1 = (char)*param_2;
  param_1[1] = (char)((ushort)*param_2 >> 8);
  cVar7 = *pcVar10;
  if (cVar7 == '\0') {
    param_1[2] = 0;
    return 3;
  }
  uVar9 = 3;
  do {
    puVar6 = param_3;
    switch(cVar7) {
    case '1':
    case '2':
    case 'H':
      uVar11 = *param_3;
      uVar13 = uVar9 + 1;
      param_1[uVar9] = (char)uVar11;
      if ((*pcVar10 == '2') || (*pcVar10 == 'H')) {
        param_1[uVar13] = (char)(uVar11 >> 8);
        cVar7 = pcVar10[1];
        uVar13 = uVar9 + 2;
      }
      else {
LAB_00055c3e:
        cVar7 = pcVar10[1];
      }
      break;
    case '3':
    case '4':
      puVar6 = param_3 + 1;
      uVar11 = *param_3;
      uVar13 = uVar9 + 3;
      param_1[uVar9] = (char)uVar11;
      param_1[uVar9 + 1] = (char)(uVar11 >> 8);
      param_1[uVar9 + 2] = (char)(uVar11 >> 0x10);
      if (*pcVar10 == '4') {
        uVar11 = uVar11 >> 0x18;
        uVar9 = uVar9 + 4;
      }
      if (*pcVar10 != '4') goto LAB_00055c3e;
      param_1[uVar13] = (char)uVar11;
    default:
      goto switchD_00055bc2_caseD_35;
    case 'A':
      puVar4 = (undefined4 *)*param_3;
      uVar5 = puVar4[1];
      uVar3 = puVar4[2];
      uVar12 = puVar4[3];
      *(undefined4 *)(param_1 + uVar9) = *puVar4;
      uVar13 = uVar9 + 0x1f;
      *(undefined4 *)(param_1 + uVar9 + 4) = uVar5;
      *(undefined4 *)(param_1 + uVar9 + 8) = uVar3;
      *(undefined4 *)(param_1 + uVar9 + 0xc) = uVar12;
      uVar5 = puVar4[4];
      uVar3 = puVar4[5];
      *(undefined4 *)(param_1 + uVar9 + 0x18) = puVar4[6];
      *(undefined4 *)(param_1 + uVar9 + 0x10) = uVar5;
      *(undefined4 *)(param_1 + uVar9 + 0x14) = uVar3;
      uVar1 = *(undefined1 *)((int)puVar4 + 0x1e);
      *(undefined2 *)(param_1 + uVar9 + 0x1c) = *(undefined2 *)(puVar4 + 7);
      param_1[uVar9 + 0x1e] = uVar1;
      cVar7 = pcVar10[1];
      break;
    case 'B':
      puVar8 = (undefined1 *)*param_3;
      param_1[uVar9] = puVar8[5];
      uVar13 = uVar9 + 6;
      param_1[uVar9 + 1] = puVar8[4];
      param_1[uVar9 + 2] = puVar8[3];
      param_1[uVar9 + 3] = puVar8[2];
      param_1[uVar9 + 4] = puVar8[1];
      param_1[uVar9 + 5] = *puVar8;
      cVar7 = pcVar10[1];
      break;
    case 'D':
      uVar3 = ((undefined4 *)*param_3)[1];
      *(undefined4 *)(param_1 + uVar9) = *(undefined4 *)*param_3;
      uVar13 = uVar9 + 8;
      *(undefined4 *)(param_1 + uVar9 + 4) = uVar3;
      cVar7 = pcVar10[1];
      goto joined_r0x00055d1c;
    case 'E':
      memcpy(param_1 + uVar9,(void *)*param_3,0xf0);
      cVar7 = pcVar10[1];
      uVar13 = uVar9 + 0xf0;
joined_r0x00055d1c:
      param_3 = param_3 + 1;
      uVar9 = uVar13;
      goto joined_r0x00055d1c;
    case 'N':
      puVar6 = param_3 + 1;
      __s = (char *)*param_3;
      sVar2 = strlen(__s);
      uVar11 = sVar2 & 0xffff;
      uVar13 = uVar11;
      if (0xf7 < uVar11) {
        uVar13 = 0xf8;
      }
      memcpy(param_1 + uVar9,__s,uVar13);
      if (uVar11 < 0xf8) {
        memset(param_1 + uVar13 + uVar9,0,0xf8 - uVar13);
      }
      uVar9 = uVar9 + 0xf8;
      goto switchD_00055bc2_caseD_35;
    case 'P':
      puVar4 = (undefined4 *)*param_3;
      uVar12 = puVar4[1];
      uVar3 = puVar4[2];
      uVar5 = puVar4[3];
      *(undefined4 *)(param_1 + uVar9) = *puVar4;
      *(undefined4 *)(param_1 + uVar9 + 4) = uVar12;
      *(undefined4 *)(param_1 + uVar9 + 8) = uVar3;
      *(undefined4 *)(param_1 + uVar9 + 0xc) = uVar5;
      cVar7 = pcVar10[1];
      param_3 = param_3 + 1;
      uVar9 = uVar9 + 0x10;
      goto joined_r0x00055d1c;
    }
    param_3 = param_3 + 1;
    uVar9 = uVar13;
joined_r0x00055d1c:
    pcVar10 = pcVar10 + 1;
    if (cVar7 == '\0') {
      param_1[2] = (char)uVar9 + -3;
      return uVar9 & 0xffff;
    }
  } while( true );
switchD_00055bc2_caseD_35:
  cVar7 = pcVar10[1];
  param_3 = puVar6;
  goto joined_r0x00055d1c;
}
