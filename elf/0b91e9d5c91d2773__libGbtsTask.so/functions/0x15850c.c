// 功能：实现 CsrBtPbGetFolderId：查询、读取或获取所需数据；调用 CsrUcs2ByteString2Utf8、strncmp、FUN_00158278、FUN_001582e4、CsrPmemFree，使用字符串 "SIM1"，并访问全局量 LAB_00158556，按多分支选择处理路径。
// 名称：CsrBtPbGetFolderId
// 地址：0x15850c
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtPbGetFolderId(uint param_1,int param_2)

{
  char *__s1;
  char *pcVar1;
  int iVar2;
  char *__s1_00;
  char cVar3;
  char *local_30;
  int local_2c;

  local_2c = __stack_chk_guard;
  if (param_2 != 0) {
    pcVar1 = (char *)CsrUcs2ByteString2Utf8(param_2);
    cVar3 = *pcVar1;
    __s1_00 = pcVar1;
    local_30 = pcVar1;
LAB_00158556:
    do {
      if (cVar3 == '\0') break;
      switch(param_1) {
      case 0:
        iVar2 = strncmp(__s1_00,"SIM1",4);
        if (iVar2 != 0) {
          iVar2 = strncmp(__s1_00,"..",2);
          if (iVar2 == 0) goto LAB_001585ea;
          param_1 = FUN_00158278(0,&local_30);
          break;
        }
        local_30 = __s1_00 + 4;
        param_1 = 1;
        goto LAB_0015857c;
      case 1:
        param_1 = FUN_00158278(1,&local_30);
        break;
      case 2:
        iVar2 = strncmp(__s1_00,"fav",3);
        if (iVar2 == 0) {
          local_30 = __s1_00 + 3;
          param_1 = 0x602;
          goto LAB_0015857c;
        }
        iVar2 = strncmp(__s1_00,"spd",3);
        if (iVar2 != 0) {
          param_1 = FUN_001582e4(2,&local_30);
          break;
        }
        param_1 = 0x702;
        cVar3 = __s1_00[3];
        __s1 = __s1_00 + 3;
        goto joined_r0x001585ba;
      case 3:
        param_1 = FUN_001582e4(3,&local_30);
        break;
      default:
        if (((param_1 & 0xffffff) >> 8 != 0) && (iVar2 = strncmp(__s1_00,"..",2), iVar2 == 0)) {
          local_30 = __s1_00 + 2;
          param_1 = param_1 & 0xff;
          goto LAB_0015857c;
        }
        goto LAB_001585ea;
      }
      if (param_1 == 0xffff) {
LAB_001585ea:
        param_1 = 0xffff;
        break;
      }
LAB_0015857c:
      cVar3 = *local_30;
      __s1 = local_30;
joined_r0x001585ba:
      if (cVar3 == '/') {
        __s1_00 = __s1 + 1;
        cVar3 = __s1[1];
        local_30 = __s1_00;
        goto LAB_00158556;
      }
      local_30 = __s1;
      iVar2 = strncmp(__s1,".vcf",4);
      __s1_00 = __s1;
    } while (iVar2 != 0);
    CsrPmemFree(pcVar1);
  }
  if (local_2c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(param_1);
  }
  return;
}
