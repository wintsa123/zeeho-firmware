// 功能：实现 ns_name_pton：处理相关业务逻辑；调用 strchr、coprocessor_movefromRt，使用字符串 "0123456789"，并访问全局量 LAB_00016cb2，根据条件分支处理。
// 名称：ns_name_pton
// 地址：0x16c0c
// 组件：libresolv-2.30.so
// 反编译器：Ghidra 12.2

int ns_name_pton(char *param_1,u_char *param_2,size_t param_3)

{
  bool bVar1;
  char *pcVar2;
  char *pcVar3;
  u_char *puVar4;
  undefined4 *puVar5;
  u_char *puVar6;
  char *pcVar7;
  u_char *puVar8;
  u_char *puVar9;
  byte *pbVar10;
  undefined4 in_cr0;
  undefined4 in_cr13;

  pcVar7 = (char *)(uint)(byte)*param_1;
  puVar9 = param_2 + param_3;
  if (pcVar7 == (char *)0x0) {
    if (param_2 < puVar9) {
      *param_2 = *param_1;
      return 0;
    }
  }
  else {
    bVar1 = false;
    puVar6 = param_2 + 1;
    puVar8 = param_2;
    do {
      pbVar10 = (byte *)(param_1 + 1);
      if (bVar1) {
        pcVar2 = strchr("0123456789",(int)pcVar7);
        if (pcVar2 != (char *)0x0) {
          if (((byte)param_1[1] == 0) ||
             (pcVar3 = strchr("0123456789",(uint)(byte)param_1[1]), pcVar3 == (char *)0x0))
          goto LAB_00016cb2;
          pbVar10 = (byte *)(param_1 + 3);
          if (((byte)param_1[2] == 0) ||
             ((pcVar7 = strchr("0123456789",(uint)(byte)param_1[2]), pcVar7 == (char *)0x0 ||
              (pcVar7 = pcVar7 + (int)(pcVar3 + -0x1ad4c) * 10 + (int)(pcVar2 + -0x1ad4c) * 100 +
                                 -0x1ad4c, 0xff < (int)pcVar7)))) goto LAB_00016cb2;
        }
LAB_00016c74:
        if (puVar9 <= puVar6) goto LAB_00016cb2;
        bVar1 = false;
        *puVar6 = (u_char)pcVar7;
        puVar4 = puVar6 + 1;
      }
      else if (pcVar7 == (char *)0x5c) {
        bVar1 = true;
        puVar4 = puVar6;
      }
      else {
        if (pcVar7 != (char *)0x2e) goto LAB_00016c74;
        puVar4 = puVar6 + (-1 - (int)puVar8);
        if ((((uint)puVar4 & 0xc0) != 0) || (puVar9 <= puVar8)) goto LAB_00016cb2;
        *puVar8 = (u_char)puVar4;
        if (param_1[1] == 0) {
          puVar8 = puVar6;
          if (puVar4 != (u_char *)0x0) {
            if (puVar9 <= puVar6) goto LAB_00016cb2;
            puVar8 = puVar6 + 1;
            *puVar6 = '\0';
          }
          if ((int)puVar8 - (int)param_2 < 0x100) {
            return 1;
          }
          goto LAB_00016cb2;
        }
        if (param_1[1] == 0x2e || puVar4 == (u_char *)0x0) goto LAB_00016cb2;
        bVar1 = false;
        puVar4 = puVar6 + 1;
        puVar8 = puVar6;
      }
      pcVar7 = (char *)(uint)*pbVar10;
      puVar6 = puVar4;
      param_1 = (char *)pbVar10;
    } while (pcVar7 != (char *)0x0);
    if (((!bVar1) && (puVar6 = puVar4 + (-1 - (int)puVar8), ((uint)puVar6 & 0xc0) == 0)) &&
       (puVar8 < puVar9)) {
      *puVar8 = (u_char)puVar6;
      puVar8 = puVar4;
      if (puVar6 != (u_char *)0x0) {
        if (puVar9 <= puVar4) goto LAB_00016cb2;
        puVar8 = puVar4 + 1;
        *puVar4 = '\0';
      }
      if ((int)puVar8 - (int)param_2 < 0x100) {
        return 0;
      }
    }
  }
LAB_00016cb2:
  puVar5 = (undefined4 *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  *puVar5 = 0x5a;
  return -1;
}
