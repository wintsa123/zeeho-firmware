// 功能：实现 png_set_tRNS：设置、写入或发送数据；调用 png_free_data、png_malloc、memcpy、png_warning，使用字符串 "tRNS chunk has out-of-range samples for bit_d…"，并访问全局量 LAB_00022b2c，根据条件分支处理。
// 名称：png_set_tRNS
// 地址：0x22adc
// 组件：libpng16.so.16.2.0
// 反编译器：Ghidra 12.2

void png_set_tRNS(int param_1,int param_2,void *param_3,size_t param_4,undefined4 *param_5)

{
  ushort uVar1;
  undefined2 uVar2;
  void *__dest;
  undefined4 uVar3;
  int iVar4;

  if (param_1 == 0) {
    return;
  }
  if (param_2 == 0) {
    return;
  }
  if (param_3 != (void *)0x0) {
    png_free_data(param_1,param_2,0x2000,0);
    __dest = (void *)png_malloc(param_1,0x100);
    *(void **)(param_2 + 0x9c) = __dest;
    *(void **)(param_1 + 0x2fc) = __dest;
    if (param_4 - 1 < 0x100) {
      memcpy(__dest,param_3,param_4);
    }
  }
  if (param_5 != (undefined4 *)0x0) {
    iVar4 = 1 << *(sbyte *)(param_2 + 0x18);
    if (*(char *)(param_2 + 0x19) == '\0') {
      uVar1 = *(ushort *)(param_5 + 2);
LAB_00022b2c:
      if (iVar4 < (int)(uint)uVar1) {
LAB_00022b30:
        png_warning(param_1,"tRNS chunk has out-of-range samples for bit_depth");
      }
    }
    else if (*(char *)(param_2 + 0x19) == '\x02') {
      if (((int)(uint)*(ushort *)((int)param_5 + 2) <= iVar4) &&
         ((int)(uint)*(ushort *)(param_5 + 1) <= iVar4)) {
        uVar1 = *(ushort *)((int)param_5 + 6);
        goto LAB_00022b2c;
      }
      goto LAB_00022b30;
    }
    uVar3 = param_5[1];
    uVar2 = *(undefined2 *)(param_5 + 2);
    *(undefined4 *)(param_2 + 0xa0) = *param_5;
    *(undefined4 *)(param_2 + 0xa4) = uVar3;
    *(undefined2 *)(param_2 + 0xa8) = uVar2;
    if (param_4 == 0) {
      *(undefined2 *)(param_2 + 0x16) = 1;
      goto LAB_00022b4e;
    }
  }
  *(short *)(param_2 + 0x16) = (short)param_4;
  if (param_4 == 0) {
    return;
  }
LAB_00022b4e:
  *(uint *)(param_2 + 8) = *(uint *)(param_2 + 8) | 0x10;
  *(uint *)(param_2 + 0xe8) = *(uint *)(param_2 + 0xe8) | 0x2000;
  return;
}
