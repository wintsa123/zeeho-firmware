// 功能：实现 RAND_query_egd_bytes：查询、读取或获取所需数据；调用 memset、strlen、BUF_strlcpy、socket、connect，操作全局量 LAB_0020cd70、LAB_0020cda4，根据条件分支处理，包含循环遍历。
// 名称：RAND_query_egd_bytes
// 地址：0x20cd20
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int RAND_query_egd_bytes(char *path,uchar *buf,int bytes)

{
  size_t sVar1;
  int __fd;
  int iVar2;
  int *piVar3;
  ssize_t sVar4;
  int iVar5;
  int iVar6;
  uchar *puVar7;
  uint uVar8;
  uint num;
  byte local_19c [4];
  sockaddr local_198 [7];
  uchar auStack_128 [260];

  memset(local_198[0].sa_data,0,0x6c);
  local_198[0].sa_family = 1;
  sVar1 = strlen(path);
  if (sVar1 < 0x6c) {
    BUF_strlcpy(local_198[0].sa_data,path,0x6c);
    sVar1 = strlen(path);
    __fd = socket(1,1,0);
    if (__fd != -1) {
LAB_0020cd70:
      do {
        iVar2 = connect(__fd,local_198,sVar1 + 2);
        if (iVar2 == 0) {
LAB_0020cda4:
          iVar2 = 0;
          goto joined_r0x0020cdae;
        }
        piVar3 = __errno_location();
        iVar2 = *piVar3;
        if (iVar2 == 0x6a) goto LAB_0020cda4;
        if (0x6a < iVar2) {
          if (1 < iVar2 - 0x72U) break;
          goto LAB_0020cd70;
        }
      } while ((iVar2 == 4) || (iVar2 == 0xb));
      iVar2 = 0;
      goto LAB_0020cd96;
    }
  }
  return -1;
LAB_0020cdf2:
  iVar2 = -1;
  goto LAB_0020cd96;
joined_r0x0020cdae:
  if (0 < bytes) {
    iVar6 = 0;
    local_19c[0] = 1;
    iVar5 = bytes;
    if (0xfe < bytes) {
      iVar5 = 0xff;
    }
    local_19c[1] = (byte)iVar5;
    do {
      sVar4 = write(__fd,local_19c + iVar6,2 - iVar6);
      if (sVar4 < 0) {
        piVar3 = __errno_location();
        if ((*piVar3 != 4) && (*piVar3 != 0xb)) goto LAB_0020cdf2;
      }
      else {
        iVar6 = iVar6 + sVar4;
      }
    } while (iVar6 != 2);
    iVar6 = 0;
    do {
      while( true ) {
        sVar4 = read(__fd,local_19c,1);
        if (sVar4 == 0) goto LAB_0020cd96;
        if (sVar4 < 1) break;
        iVar6 = iVar6 + sVar4;
LAB_0020cdfc:
        if (iVar6 == 1) goto LAB_0020ce26;
      }
      piVar3 = __errno_location();
      if (*piVar3 == 4) goto LAB_0020cdfc;
      if (*piVar3 != 0xb) goto LAB_0020cdf2;
    } while (iVar6 != 1);
LAB_0020ce26:
    num = (uint)local_19c[0];
    if (num == 0) goto LAB_0020cd96;
    puVar7 = buf + iVar2;
    if (buf == (uchar *)0x0) {
      puVar7 = auStack_128;
    }
    uVar8 = 0;
    while( true ) {
      if (num == uVar8) break;
      sVar4 = read(__fd,puVar7 + uVar8,num - uVar8);
      if (sVar4 == 0) goto LAB_0020cd96;
      if (sVar4 < 1) {
        piVar3 = __errno_location();
        if ((*piVar3 != 4) && (*piVar3 != 0xb)) goto LAB_0020cdf2;
      }
      else {
        uVar8 = uVar8 + sVar4;
      }
      num = (uint)local_19c[0];
    }
    iVar2 = iVar2 + num;
    bytes = bytes - num;
    if (buf == (uchar *)0x0) {
      RAND_seed(auStack_128,num);
    }
    goto joined_r0x0020cdae;
  }
LAB_0020cd96:
  close(__fd);
  return iVar2;
}
