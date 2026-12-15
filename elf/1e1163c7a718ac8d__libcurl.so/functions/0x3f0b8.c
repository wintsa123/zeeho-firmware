// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00023c74、thunk_FUN_00023ad8、FUN_00023c6c、FUN_00023be0、FUN_00023bac，使用字符串 "RTSP/"，并访问全局量 LAB_0003f26c，根据条件分支处理。
// 名称：FUN_0003f0b8
// 地址：0x3f0b8
// 组件：libcurl.so
// 反编译器：Ghidra 12.2

undefined4 FUN_0003f0b8(int param_1,int param_2,size_t *param_3,undefined1 *param_4)

{
  bool bVar1;
  bool bVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  size_t __n;
  uint uVar6;
  undefined4 uVar7;
  size_t sVar8;
  byte *__s1;
  code *pcVar9;

  iVar5 = param_2 + 0x248;
  iVar3 = FUN_00023c74(iVar5);
  if (iVar3 == 0) {
    __s1 = *(byte **)(param_1 + 200);
    sVar8 = *param_3;
  }
  else {
    iVar3 = thunk_FUN_00023ad8(iVar5,*(undefined4 *)(param_1 + 200),*param_3);
    if (iVar3 != 0) {
      return 0x1b;
    }
    __s1 = (byte *)FUN_00023c6c(iVar5);
    sVar8 = FUN_00023c74(iVar5);
  }
  if ((int)sVar8 < 1) {
LAB_0003f26c:
    if (sVar8 != 0) {
LAB_0003f234:
      if (*__s1 == 0x24) {
        iVar3 = FUN_00023c74(iVar5);
        if (iVar3 == 0) {
          iVar3 = thunk_FUN_00023ad8(iVar5,__s1,sVar8);
          if (iVar3 != 0) {
            return 0x1b;
          }
        }
        else {
          FUN_00023be0(iVar5,sVar8);
        }
        *param_3 = 0;
        return 0;
      }
    }
LAB_0003f138:
    *(size_t *)(param_1 + 200) = *(int *)(param_1 + 200) + (*param_3 - sVar8);
    *param_3 = sVar8;
    FUN_00023bac(iVar5);
    return 0;
  }
  uVar6 = (uint)*__s1;
  bVar2 = false;
LAB_0003f0fc:
  while (uVar6 != 0x24) {
    __n = sVar8;
    if (4 < (int)sVar8) {
      __n = 5;
    }
    bVar1 = bVar2;
    if (*(int *)(param_1 + 0xc4) < 1) {
      bVar1 = true;
    }
    if ((!bVar1) || (iVar3 = strncmp((char *)__s1,"RTSP/",__n), iVar3 == 0)) goto LAB_0003f138;
    do {
      __s1 = __s1 + 1;
      sVar8 = sVar8 - 1;
      if (sVar8 == 0) goto LAB_0003f138;
      uVar6 = (uint)*__s1;
    } while (uVar6 != 0x52 && uVar6 != 0x24);
  }
  if (4 < (int)sVar8) {
    uVar6 = (uint)__s1[1];
    if (-1 < ((int)(uint)*(byte *)(param_1 + 0xa9c + (uint)(__s1[1] >> 3)) >> (uVar6 & 7)) << 0x1f)
    {
      __s1 = __s1 + 1;
      sVar8 = sVar8 - 1;
      goto LAB_0003f0fc;
    }
    *(uint *)(param_2 + 600) = uVar6;
    uVar6 = (*(ushort *)(__s1 + 2) & 0xff) << 8 | (uint)(*(ushort *)(__s1 + 2) >> 8);
    if ((int)(uVar6 + 3) < (int)sVar8) {
      pcVar9 = *(code **)(param_1 + 0x15c);
      iVar3 = uVar6 + 4;
      if (pcVar9 == (code *)0x0) {
        pcVar9 = *(code **)(param_1 + 0x154);
        uVar7 = *(undefined4 *)(param_1 + 0x124);
      }
      else {
        uVar7 = *(undefined4 *)(param_1 + 0x618);
      }
      FUN_0003bd58(param_1,1);
      iVar4 = (*pcVar9)(__s1,1,iVar3,uVar7);
      FUN_0003bd58(param_1,0);
      if (iVar4 == 0x10000001) {
        FUN_00020dc4(param_1,"Cannot pause RTP");
      }
      else {
        if (iVar3 == iVar4) {
          sVar8 = sVar8 - iVar3;
          __s1 = __s1 + iVar3;
          if (*(int *)(param_1 + 0x61c) == 0xb) {
            *(uint *)(param_1 + 0xdc) = *(uint *)(param_1 + 0xdc) & 0xfffffffe;
          }
          if ((int)sVar8 < 1) goto LAB_0003f26c;
          uVar6 = (uint)*__s1;
          bVar2 = true;
          goto LAB_0003f0fc;
        }
        FUN_00020dc4(param_1,"Failed writing RTP data");
      }
      *param_4 = 0;
      return 0x17;
    }
  }
  *param_4 = 1;
  goto LAB_0003f234;
}
