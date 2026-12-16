// 功能：实现 gzputc：处理相关业务逻辑；调用 FUN_00017ff8、gzwrite，操作全局量 LAB_00018160、LAB_00018180，根据条件分支处理，读写参数对象字段。
// 名称：gzputc
// 地址：0x18158
// 组件：libz.so.1.2.8
// 反编译器：Ghidra 12.2

uint gzputc(int param_1,uint param_2)

{
  int iVar1;
  uint uVar2;
  uint local_14;

  if (((param_1 == 0) || (*(int *)(param_1 + 0x10) != 0x79b1)) || (*(int *)(param_1 + 0x5c) != 0)) {
LAB_00018160:
    param_2 = 0xffffffff;
  }
  else {
    local_14 = param_2;
    if (*(int *)(param_1 + 0x58) != 0) {
      *(undefined4 *)(param_1 + 0x58) = 0;
      iVar1 = FUN_00017ff8(param_1,param_2,*(undefined4 *)(param_1 + 0x50),
                           *(undefined4 *)(param_1 + 0x54),param_1);
      if (iVar1 == -1) goto LAB_00018160;
    }
    if (*(uint *)(param_1 + 0x1c) == 0) {
LAB_00018180:
      local_14 = CONCAT31(local_14._1_3_,(char)param_2);
      iVar1 = gzwrite(param_1,&local_14,1);
      if (iVar1 != 1) goto LAB_00018160;
    }
    else {
      iVar1 = *(int *)(param_1 + 0x68);
      if (iVar1 == 0) {
        *(int *)(param_1 + 100) = *(int *)(param_1 + 0x24);
      }
      if (*(uint *)(param_1 + 0x1c) <=
          (uint)((*(int *)(param_1 + 100) + iVar1) - *(int *)(param_1 + 0x24))) goto LAB_00018180;
      *(char *)(*(int *)(param_1 + 100) + iVar1) = (char)param_2;
      *(int *)(param_1 + 0x68) = *(int *)(param_1 + 0x68) + 1;
      uVar2 = *(uint *)(param_1 + 8);
      *(uint *)(param_1 + 8) = uVar2 + 1;
      *(uint *)(param_1 + 0xc) = *(int *)(param_1 + 0xc) + (uint)(0xfffffffe < uVar2);
    }
    param_2 = param_2 & 0xff;
  }
  return param_2;
}
