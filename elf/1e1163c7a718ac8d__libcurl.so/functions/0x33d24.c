// 功能：内部函数：作为内部辅助例程执行数据处理；调用 strlen、memcmp、FUN_00020dc4、FUN_00033cbc、curl_strequal，使用字符串 "PREAUTH"，并访问全局量 LAB_00033e0a，按多分支选择处理路径。
// 名称：FUN_00033d24
// 地址：0x33d24
// 组件：libcurl.so
// 反编译器：Ghidra 12.2

undefined4 FUN_00033d24(int param_1,int param_2,char *param_3,uint param_4,undefined4 *param_5)

{
  size_t __n;
  int iVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;

  uVar2 = param_4;
  __n = strlen((char *)(param_2 + 0x2c0));
  iVar3 = *(int *)(param_1 + 0x10c);
  uVar4 = __n + 1;
  if (((uVar4 <= param_4) && (iVar1 = memcmp((char *)(param_2 + 0x2c0),param_3,__n), iVar1 == 0)) &&
     (param_3[__n] == ' ')) {
    uVar2 = (param_4 - 1) - __n;
    if (1 < uVar2) {
      if ((param_3[uVar4] == 'O') && ((param_3 + uVar4)[1] == 'K')) {
        *param_5 = 1;
        return 1;
      }
      if ((6 < uVar2) && (iVar3 = memcmp(param_3 + uVar4,"PREAUTH",7), iVar3 == 0)) {
        *param_5 = 3;
        return 1;
      }
    }
    *param_5 = 2;
    return 1;
  }
  if (((param_4 < 2) || (*param_3 != '*')) || (param_3[1] != ' ')) {
    if (iVar3 == 0) {
      return 0;
    }
    if (*(int *)(iVar3 + 0x20) != 0) {
      return 0;
    }
    if (param_4 == 3) {
      if (*param_3 == '+') goto LAB_00033e0a;
    }
    else if (param_4 < 2) {
      return 0;
    }
    if ((*param_3 == '+') && (param_3[1] == ' ')) {
LAB_00033e0a:
      if ((*(int *)(param_2 + 700) == 5) || (*(int *)(param_2 + 700) == 0xb)) {
        *param_5 = 0x2b;
        return 1;
      }
      FUN_00020dc4(param_1,"Unexpected continuation response");
      *param_5 = 0xffffffff;
      return 1;
    }
  }
  else {
    uVar4 = *(int *)(param_2 + 700) - 2;
    if (0xb < uVar4) {
      return 0;
    }
    uVar4 = (&switchD_00033dc2::switchdataD_00033dc4)[uVar4];
    switch(*(int *)(param_2 + 700)) {
    case 2:
      iVar3 = FUN_00033cbc(param_3,param_4,"CAPABILITY",uVar4,uVar2);
      break;
    default:
      goto LAB_00033d6e;
    case 7:
      if (*(int *)(iVar3 + 0x20) == 0) {
        iVar1 = FUN_00033cbc(param_3,param_4,&DAT_0005ad58,uVar4,uVar2);
        if (iVar1 == 0) {
          return 0;
        }
        if (*(int *)(iVar3 + 0x20) == 0) goto switchD_00033dc2_caseD_8;
      }
      iVar1 = FUN_00033cbc(param_3,param_4);
      if (((iVar1 != 0) ||
          ((iVar1 = curl_strequal(*(undefined4 *)(iVar3 + 0x20),"STORE"), iVar1 != 0 &&
           (iVar1 = FUN_00033cbc(param_3,param_4,"FETCH"), iVar1 != 0)))) ||
         ((iVar1 = curl_strequal(*(undefined4 *)(iVar3 + 0x20),"SELECT"), iVar1 != 0 ||
          (((((iVar1 = curl_strequal(*(undefined4 *)(iVar3 + 0x20),"EXAMINE"), iVar1 != 0 ||
              (iVar1 = curl_strequal(*(undefined4 *)(iVar3 + 0x20),"SEARCH"), iVar1 != 0)) ||
             (iVar1 = curl_strequal(*(undefined4 *)(iVar3 + 0x20),"EXPUNGE"), iVar1 != 0)) ||
            ((iVar1 = curl_strequal(*(undefined4 *)(iVar3 + 0x20),&DAT_0005c890), iVar1 != 0 ||
             (iVar1 = curl_strequal(*(undefined4 *)(iVar3 + 0x20),&DAT_0005c898), iVar1 != 0)))) ||
           (iVar1 = curl_strequal(*(undefined4 *)(iVar3 + 0x20),"GETQUOTAROOT"), iVar1 != 0))))))
      goto switchD_00033dc2_caseD_8;
      iVar3 = curl_strequal(*(undefined4 *)(iVar3 + 0x20),&DAT_0005c8ac);
      break;
    case 8:
      goto switchD_00033dc2_caseD_8;
    case 9:
      iVar3 = FUN_00033cbc(param_3,param_4,"FETCH",uVar4,uVar2);
      break;
    case 0xd:
      iVar3 = FUN_00033cbc(param_3,param_4,"SEARCH",uVar4,uVar2);
    }
    if (iVar3 != 0) {
switchD_00033dc2_caseD_8:
      *param_5 = 0x2a;
      return 1;
    }
  }
LAB_00033d6e:
  return 0;
}
