// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memcpy，使用字符串 "0123456789ABCDEF"，并访问全局量 DAT_0005ce38，根据条件分支处理。
// 名称：FUN_000355ec
// 地址：0x355ec
// 组件：libcurl.so
// 反编译器：Ghidra 12.2

int FUN_000355ec(void *param_1,uint param_2,int param_3,int param_4)

{
  byte bVar1;
  char cVar2;
  undefined2 uVar3;
  uint uVar4;
  uint uVar5;
  uint __n;
  int iVar6;
  uint uVar7;
  int iVar8;
  char cStack_2d;
  undefined4 local_2c;

  uVar5 = *(uint *)(param_4 + 0x60);
  uVar4 = *(uint *)(param_4 + 100);
  if (uVar4 <= uVar5) {
    return 0;
  }
  iVar6 = 0;
  do {
    iVar8 = param_4 + uVar5;
    bVar1 = *(byte *)(iVar8 + 0x68);
    uVar7 = (uint)bVar1;
    cVar2 = (&DAT_0005ce38)[uVar7];
    uVar3 = CONCAT11(local_2c._3_1_,"0123456789ABCDEF"[uVar7 & 0xf]);
    local_2c._0_2_ = CONCAT11("0123456789ABCDEF"[bVar1 >> 4],bVar1);
    local_2c = CONCAT22(uVar3,(undefined2)local_2c);
    if (cVar2 == '\x02') {
      if (uVar5 + 1 < uVar4) {
        if (uVar5 + 3 <= uVar4) goto LAB_0003570a;
        if (param_3 == 0) {
          return iVar6;
        }
      }
      else {
        if (param_3 != 0) goto LAB_00035622;
        if (uVar4 < uVar5 + 3) {
          return iVar6;
        }
LAB_0003570a:
        if (((&DAT_0005ce38)[*(byte *)(uVar5 + 1 + param_4 + 0x68)] == '\x03') &&
           ((&DAT_0005ce38)[*(byte *)(iVar8 + 0x6a)] == '\x04')) {
LAB_00035622:
          __n = 3;
          local_2c = CONCAT31(local_2c._1_3_,0x3d);
          uVar7 = (uint)(byte)"0123456789ABCDEF"[uVar7 & 0xf];
          goto LAB_0003562c;
        }
      }
      __n = 1;
LAB_0003562c:
      if (uVar7 == 10) {
LAB_0003563c:
        iVar8 = 1;
        goto LAB_00035640;
      }
      uVar7 = *(int *)(param_4 + 0x5c) + __n;
      if (uVar7 < 0x4d) {
        if (uVar7 == 0x4c) {
          if (uVar5 + 1 < uVar4) {
            if (uVar4 < uVar5 + 3) {
              if (param_3 == 0) {
                return iVar6;
              }
              goto LAB_000356e0;
            }
          }
          else {
            if (param_3 != 0) goto LAB_0003563c;
            if (uVar4 < uVar5 + 3) {
              return iVar6;
            }
          }
          if (((&DAT_0005ce38)[*(byte *)(uVar5 + 1 + param_4 + 0x68)] != '\x03') ||
             ((&DAT_0005ce38)[*(byte *)(iVar8 + 0x6a)] != '\x04')) goto LAB_000356e0;
        }
        goto LAB_0003563c;
      }
LAB_000356e0:
      local_2c = 0xa0d3d;
      iVar8 = 0;
      __n = 3;
      if (param_2 < 3) goto LAB_000356e4;
    }
    else {
      if (cVar2 != '\x03') {
        __n = 1;
        if (cVar2 != '\x01') goto LAB_00035622;
        goto LAB_0003562c;
      }
      if (uVar4 < uVar5 + 2) {
        if (param_3 == 0) {
          return iVar6;
        }
        goto LAB_00035622;
      }
      if ((&DAT_0005ce38)[*(byte *)(iVar8 + 0x69)] != '\x04') goto LAB_00035622;
      iVar8 = 2;
      __n = 2;
      local_2c._0_2_ = CONCAT11(10,bVar1);
      local_2c = CONCAT22(uVar3,(undefined2)local_2c);
LAB_00035640:
      if (param_2 < __n) {
LAB_000356e4:
        if (iVar6 == 0) {
          return -2;
        }
        return iVar6;
      }
    }
    iVar6 = iVar6 + __n;
    param_1 = memcpy(param_1,&local_2c,__n);
    param_2 = param_2 - __n;
    cVar2 = (&cStack_2d)[__n];
    *(uint *)(param_4 + 0x5c) = *(int *)(param_4 + 0x5c) + __n;
    if (cVar2 == '\n') {
      *(undefined4 *)(param_4 + 0x5c) = 0;
    }
    uVar4 = *(uint *)(param_4 + 100);
    param_1 = (void *)((int)param_1 + __n);
    uVar5 = *(int *)(param_4 + 0x60) + iVar8;
    *(uint *)(param_4 + 0x60) = uVar5;
    if (uVar4 <= uVar5) {
      return iVar6;
    }
  } while( true );
}
