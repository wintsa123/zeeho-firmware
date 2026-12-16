// 功能：实现 av_opt_query_ranges_default：查询、读取或获取所需数据；调用 av_mallocz、av_opt_find、av_free，操作全局量 LAB_00026f2c，根据条件分支处理，读写参数对象字段。
// 名称：av_opt_query_ranges_default
// 地址：0x26e90
// 组件：libavutil.so.54.15.100
// 反编译器：Ghidra 12.2

undefined4
av_opt_query_ranges_default
          (undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 *__ptr;
  undefined4 *__ptr_00;
  void *__ptr_01;
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;

  __ptr = (undefined4 *)av_mallocz(0xc);
  __ptr_00 = (undefined4 *)av_mallocz(4);
  __ptr_01 = (void *)av_mallocz(0x30);
  iVar1 = av_opt_find(param_2,param_3,0,0,param_4);
  *param_1 = 0;
  if ((__ptr_01 == (void *)0x0 || __ptr == (undefined4 *)0x0) ||
     (iVar1 == 0 || __ptr_00 == (undefined4 *)0x0)) {
    uVar3 = 0xfffffff4;
  }
  else {
    uVar2 = *(uint *)(iVar1 + 0xc);
    uVar5 = *(undefined4 *)(iVar1 + 0x18);
    uVar6 = *(undefined4 *)(iVar1 + 0x1c);
    uVar3 = *(undefined4 *)(iVar1 + 0x20);
    uVar4 = *(undefined4 *)(iVar1 + 0x24);
    *__ptr = __ptr_00;
    *__ptr_00 = __ptr_01;
    *(undefined4 *)((int)__ptr_01 + 8) = uVar5;
    *(undefined4 *)((int)__ptr_01 + 0xc) = uVar6;
    *(undefined4 *)((int)__ptr_01 + 0x10) = uVar3;
    *(undefined4 *)((int)__ptr_01 + 0x14) = uVar4;
    __ptr[1] = 1;
    __ptr[2] = 1;
    *(undefined4 *)((int)__ptr_01 + 0x28) = 1;
    if (uVar2 == 0x44555220) {
LAB_00026f2c:
      *param_1 = __ptr;
      return 1;
    }
    if (uVar2 < 0x44555221) {
      if (uVar2 == 6) {
        *(undefined4 *)((int)__ptr_01 + 0x18) = 0;
        *(undefined4 *)((int)__ptr_01 + 0x1c) = 0xc1e00000;
        *(undefined4 *)((int)__ptr_01 + 0x20) = 0xffc00000;
        *(undefined4 *)((int)__ptr_01 + 0x24) = 0x41dfffff;
        goto LAB_00026f2c;
      }
      if (uVar2 < 7) {
        if (uVar2 < 5) {
          if (uVar2 != 0) goto LAB_00026f2c;
        }
        else if (uVar2 == 5) {
          *(undefined4 *)((int)__ptr_01 + 0x20) = 0;
          *(undefined4 *)((int)__ptr_01 + 0x24) = 0x4130ffff;
          *(undefined4 *)((int)__ptr_01 + 8) = 0;
          *(undefined4 *)((int)__ptr_01 + 0xc) = 0xbff00000;
          *(undefined4 *)((int)__ptr_01 + 0x18) = 0;
          *(undefined4 *)((int)__ptr_01 + 0x1c) = 0;
          *(undefined4 *)((int)__ptr_01 + 0x10) = 0xffc00000;
          *(undefined4 *)((int)__ptr_01 + 0x14) = 0x41dfffff;
          goto LAB_00026f2c;
        }
      }
      else if ((uVar2 == 0x43484c41) || (uVar2 == 0x434f4c52)) goto LAB_00026f2c;
    }
    else {
      if (uVar2 == 0x53495a45) {
        *(undefined4 *)((int)__ptr_01 + 0x18) = 0;
        *(undefined4 *)((int)__ptr_01 + 0x1c) = 0;
        *(undefined4 *)((int)__ptr_01 + 8) = 0;
        *(undefined4 *)((int)__ptr_01 + 0xc) = 0;
        *(undefined4 *)((int)__ptr_01 + 0x20) = 0;
        *(undefined4 *)((int)__ptr_01 + 0x24) = 0x413fffff;
        *(undefined4 *)((int)__ptr_01 + 0x10) = 0xfe000000;
        *(undefined4 *)((int)__ptr_01 + 0x14) = 0x41afffff;
        goto LAB_00026f2c;
      }
      if (uVar2 < 0x53495a46) {
        if ((uVar2 == 0x50464d54) || (uVar2 == 0x53464d54)) goto LAB_00026f2c;
      }
      else if (uVar2 == 0x56524154) {
        *(undefined4 *)((int)__ptr_01 + 0x18) = 0;
        *(undefined4 *)((int)__ptr_01 + 0x1c) = 0x3ff00000;
        *(undefined4 *)((int)__ptr_01 + 0x20) = 0xffc00000;
        *(undefined4 *)((int)__ptr_01 + 0x24) = 0x41dfffff;
        *(undefined4 *)((int)__ptr_01 + 0x10) = 0xffc00000;
        *(undefined4 *)((int)__ptr_01 + 0x14) = 0x41dfffff;
        *(undefined4 *)((int)__ptr_01 + 8) = 0;
        *(undefined4 *)((int)__ptr_01 + 0xc) = 0x3ff00000;
        goto LAB_00026f2c;
      }
    }
    uVar3 = 0xffffffda;
  }
  av_free(__ptr);
  av_free(__ptr_01);
  av_free(__ptr_00);
  return uVar3;
}
