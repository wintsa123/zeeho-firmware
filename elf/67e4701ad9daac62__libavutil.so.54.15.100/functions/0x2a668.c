// 功能：实现 av_get_pix_fmt：查询、读取或获取所需数据；调用 strcmp、av_match_name、snprintf，使用字符串 "rgb32"，根据条件分支处理，包含循环遍历。
// 名称：av_get_pix_fmt
// 地址：0x2a668
// 组件：libavutil.so.54.15.100
// 反编译器：Ghidra 12.2

int av_get_pix_fmt(char *param_1)

{
  int iVar1;
  char *pcVar2;
  int iVar3;
  undefined1 *puVar4;
  undefined4 *puVar5;
  char acStack_38 [32];

  iVar1 = strcmp(param_1,"rgb32");
  if (iVar1 == 0) {
    param_1 = "bgra";
  }
  else {
    iVar1 = strcmp(param_1,"bgr32");
    if (iVar1 == 0) {
      param_1 = "rgba";
    }
  }
  iVar1 = 0;
  puVar4 = av_pix_fmt_descriptors;
  pcVar2 = "yuv420p";
  puVar5 = (undefined4 *)puVar4;
  while( true ) {
    if (pcVar2 != (char *)0x0) {
      iVar3 = strcmp(pcVar2,param_1);
      if (iVar3 == 0) {
        return iVar1;
      }
      iVar3 = av_match_name(param_1,puVar5[4]);
      if (iVar3 != 0) {
        return iVar1;
      }
    }
    iVar1 = iVar1 + 1;
    if (iVar1 == 0x14d) break;
    puVar5 = puVar5 + 5;
    pcVar2 = (char *)*puVar5;
  }
  iVar1 = 0;
  snprintf(acStack_38,0x20,"%s%s",param_1,"le");
  pcVar2 = "yuv420p";
  do {
    if (pcVar2 != (char *)0x0) {
      iVar3 = strcmp(pcVar2,acStack_38);
      if (iVar3 == 0) {
        return iVar1;
      }
      iVar3 = av_match_name(acStack_38,*(undefined4 *)((int)puVar4 + 0x10));
      if (iVar3 != 0) {
        return iVar1;
      }
    }
    iVar1 = iVar1 + 1;
    if (iVar1 == 0x14d) {
      return -1;
    }
    puVar4 = (undefined1 *)((int)puVar4 + 0x14);
    pcVar2 = *(char **)puVar4;
  } while( true );
}
