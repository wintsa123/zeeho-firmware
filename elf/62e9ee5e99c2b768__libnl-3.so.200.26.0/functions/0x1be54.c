// 功能：实现 nl_nlmsg_flags2str：处理相关业务逻辑；调用 memset、strlen、strncat、snprintf，使用字符串 "REQUEST"，并访问全局量 LAB_0001be6e，根据条件分支处理。
// 名称：nl_nlmsg_flags2str
// 地址：0x1be54
// 组件：libnl-3.so.200.26.0
// 反编译器：Ghidra 12.2

char * nl_nlmsg_flags2str(uint param_1,char *param_2,size_t param_3)

{
  size_t sVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  char acStack_38 [32];

  memset(param_2,0,param_3);
  if ((int)(param_1 << 0x1f) < 0) {
    param_1 = param_1 & 0xfffffffe;
    sVar1 = strlen(param_2);
    strncat(param_2,"REQUEST",(param_3 - 1) - sVar1);
    uVar5 = param_1;
    if (param_1 != 0) {
      sVar1 = strlen(param_2);
      strncat(param_2,",",(param_3 - 1) - sVar1);
      goto LAB_0001be6e;
    }
    goto LAB_0001c01e;
  }
LAB_0001be6e:
  if ((int)(param_1 << 0x1e) < 0) {
    uVar3 = param_1 & 0xfffffffd;
    sVar1 = strlen(param_2);
    strncat(param_2,"MULTI",(param_3 - 1) - sVar1);
    uVar2 = uVar3;
    if (uVar3 != 0) {
      sVar1 = strlen(param_2);
      strncat(param_2,",",(param_3 - 1) - sVar1);
      if ((int)(uVar3 << 0x1d) < 0) goto LAB_0001be7e;
      uVar2 = param_1 & 8;
      goto LAB_0001bfd6;
    }
    goto LAB_0001bf8c;
  }
  uVar2 = param_1;
  if ((int)(param_1 << 0x1d) < 0) {
LAB_0001be7e:
    sVar1 = strlen(param_2);
    uVar3 = uVar2 & 0xfffffffb;
    strncat(param_2,"ACK",(param_3 - 1) - sVar1);
    param_1 = uVar3;
    if (uVar3 != 0) {
      sVar1 = strlen(param_2);
      strncat(param_2,",",(param_3 - 1) - sVar1);
      uVar2 = uVar2 & 8;
      goto LAB_0001bfd6;
    }
LAB_0001bea4:
    uVar4 = param_1;
    if ((uVar3 & 0x400) != 0) {
      sVar1 = strlen(param_2);
      strncat(param_2,"ATOMIC",(param_3 - 1) - sVar1);
      if ((param_1 & 0xfffffbff) == 0) {
        return param_2;
      }
      sVar1 = strlen(param_2);
      strncat(param_2,",",(param_3 - 1) - sVar1);
      uVar4 = param_1 & 0xfffffbff;
    }
LAB_0001bede:
    uVar5 = uVar4;
    if ((param_1 & 0x100) != 0) {
      sVar1 = strlen(param_2);
      strncat(param_2,"REPLACE",(param_3 - 1) - sVar1);
      if ((uVar4 & 0xfffffeff) == 0) {
        return param_2;
      }
      sVar1 = strlen(param_2);
      strncat(param_2,",",(param_3 - 1) - sVar1);
      uVar5 = uVar4 & 0xfffffeff;
    }
  }
  else {
    uVar2 = param_1 & 8;
    uVar3 = param_1;
LAB_0001bfd6:
    param_1 = uVar3;
    uVar5 = uVar3;
    if (uVar2 != 0) {
      sVar1 = strlen(param_2);
      param_1 = uVar3 & 0xfffffff7;
      strncat(param_2,"ECHO",(param_3 - 1) - sVar1);
      uVar4 = param_1;
      if (param_1 != 0) {
        sVar1 = strlen(param_2);
        strncat(param_2,",",(param_3 - 1) - sVar1);
        goto LAB_0001c01e;
      }
      goto LAB_0001bede;
    }
LAB_0001c01e:
    uVar3 = param_1;
    uVar2 = param_1;
    if ((uVar5 & 0x100) == 0) {
LAB_0001bf8c:
      param_1 = uVar3;
      if ((uVar2 & 0x200) != 0) {
        sVar1 = strlen(param_2);
        strncat(param_2,"MATCH",(param_3 - 1) - sVar1);
        if ((uVar3 & 0xfffffdff) == 0) {
          return param_2;
        }
        sVar1 = strlen(param_2);
        strncat(param_2,",",(param_3 - 1) - sVar1);
        param_1 = uVar3 & 0xfffffdff;
      }
      goto LAB_0001bea4;
    }
    sVar1 = strlen(param_2);
    uVar4 = param_1 & 0xfffffeff;
    strncat(param_2,"ROOT",(param_3 - 1) - sVar1);
    uVar5 = uVar4;
    if (uVar4 != 0) {
      sVar1 = strlen(param_2);
      strncat(param_2,",",(param_3 - 1) - sVar1);
      uVar3 = uVar4;
      goto LAB_0001bf8c;
    }
  }
  if ((uVar4 & 0x200) == 0) {
    uVar3 = uVar5;
  }
  else {
    sVar1 = strlen(param_2);
    strncat(param_2,"EXCL",(param_3 - 1) - sVar1);
    if ((uVar5 & 0xfffffdff) == 0) {
      return param_2;
    }
    sVar1 = strlen(param_2);
    strncat(param_2,",",(param_3 - 1) - sVar1);
    uVar3 = uVar5 & 0xfffffdff;
  }
  if ((uVar5 & 0x400) == 0) {
    if (-1 < (int)(uVar3 << 0x14)) {
      if (uVar3 == 0) {
        return param_2;
      }
      goto LAB_0001c0aa;
    }
  }
  else {
    sVar1 = strlen(param_2);
    uVar5 = uVar3 & 0xfffffbff;
    strncat(param_2,"CREATE",(param_3 - 1) - sVar1);
    if (uVar5 == 0) {
      return param_2;
    }
    sVar1 = strlen(param_2);
    strncat(param_2,",",(param_3 - 1) - sVar1);
    uVar2 = uVar3 & 0x800;
    uVar3 = uVar5;
    if (uVar2 == 0) goto LAB_0001c0aa;
  }
  sVar1 = strlen(param_2);
  strncat(param_2,"APPEND",(param_3 - 1) - sVar1);
  if ((uVar3 & 0xfffff7ff) == 0) {
    return param_2;
  }
  sVar1 = strlen(param_2);
  strncat(param_2,",",(param_3 - 1) - sVar1);
  uVar3 = uVar3 & 0xfffff7ff;
LAB_0001c0aa:
  snprintf(acStack_38,0x20,"0x%x",uVar3);
  sVar1 = strlen(param_2);
  strncat(param_2,acStack_38,(param_3 - 1) - sVar1);
  return param_2;
}
