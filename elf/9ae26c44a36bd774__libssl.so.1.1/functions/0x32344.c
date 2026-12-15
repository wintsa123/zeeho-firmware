// 功能：实现 SSL_CONF_cmd：处理相关业务逻辑；调用 ERR_put_error、strlen、strncmp、strncasecmp、FUN_00031aa8，使用字符串 "ssl/ssl_conf.c"，并访问全局量 DAT_00057228，根据条件分支处理。
// 名称：SSL_CONF_cmd
// 地址：0x32344
// 组件：libssl.so.1.1
// 反编译器：Ghidra 12.2

undefined4 SSL_CONF_cmd(uint *param_1,char *param_2,int param_3)

{
  size_t sVar1;
  int iVar2;
  undefined4 *puVar3;
  uint *puVar4;
  char *pcVar5;
  uint uVar6;
  size_t __n;

  if (param_2 == (char *)0x0) {
    ERR_put_error(0x14,0x14e,0x181,"ssl/ssl_conf.c",0x31c);
    return 0;
  }
  pcVar5 = (char *)param_1[1];
  if (pcVar5 == (char *)0x0) {
    uVar6 = *param_1;
    if ((uVar6 & 1) != 0) {
      if (*param_2 != '-') {
        return 0xfffffffe;
      }
      pcVar5 = param_2 + 1;
      param_2 = param_2 + 1;
      if (*pcVar5 == '\0') {
        return 0xfffffffe;
      }
    }
  }
  else {
    sVar1 = strlen(param_2);
    __n = param_1[2];
    if (sVar1 <= __n) {
      return 0xfffffffe;
    }
    uVar6 = *param_1;
    if (((uVar6 & 1) != 0) && (iVar2 = strncmp(param_2,pcVar5,__n), iVar2 != 0)) {
      return 0xfffffffe;
    }
    if (((uVar6 & 2) != 0) && (iVar2 = strncasecmp(param_2,pcVar5,__n), iVar2 != 0)) {
      return 0xfffffffe;
    }
    param_2 = param_2 + __n;
  }
  puVar3 = (undefined4 *)FUN_00031aa8(param_1,param_2);
  if (puVar3 == (undefined4 *)0x0) {
    if ((uVar6 & 0x10) != 0) {
      ERR_put_error(0x14,0x14e,0x182,"ssl/ssl_conf.c",0x339);
      ERR_add_error_data(2,&DAT_00057228,param_2);
    }
    return 0xfffffffe;
  }
  if (*(short *)((int)puVar3 + 0xe) == 4) {
    iVar2 = (int)(puVar3 + -0x1bb97) >> 4;
    if (puVar3 + -0x1bb97 < (undefined4 *)0x160) {
      puVar4 = (uint *)param_1[5];
      if (puVar4 == (uint *)0x0) {
        return 1;
      }
      uVar6 = *(uint *)(&DAT_000576fc + iVar2 * 8);
      if ((int)(uVar6 << 0x1f) < 0) {
        uVar6 = uVar6 & 0xf00;
        if (uVar6 == 0x100) {
          puVar4 = (uint *)param_1[0xf];
        }
        else if (uVar6 == 0x200) {
          puVar4 = (uint *)param_1[0x10];
        }
        else if (uVar6 != 0) {
          return 1;
        }
        *puVar4 = *puVar4 & ~*(uint *)(&DAT_000576f8 + iVar2 * 8);
        return 1;
      }
      uVar6 = uVar6 & 0xf00;
      if (uVar6 == 0x100) {
        puVar4 = (uint *)param_1[0xf];
      }
      else if (uVar6 == 0x200) {
        puVar4 = (uint *)param_1[0x10];
      }
      else if (uVar6 != 0) {
        return 1;
      }
      *puVar4 = *puVar4 | *(uint *)(&DAT_000576f8 + iVar2 * 8);
      return 1;
    }
  }
  else {
    if (param_3 == 0) {
      return 0xfffffffd;
    }
    iVar2 = (*(code *)*puVar3)(param_1,param_3);
    if (0 < iVar2) {
      return 2;
    }
    if (iVar2 == -2) {
      return 0xfffffffe;
    }
    if ((int)(*param_1 << 0x1b) < 0) {
      ERR_put_error(0x14,0x14e,0x180,"ssl/ssl_conf.c",0x332);
      ERR_add_error_data(4,&DAT_00057228,param_2,", value=",param_3);
    }
  }
  return 0;
}
