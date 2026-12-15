// 功能：实现 av_int_list_length_for_size：中止执行流程或报告断言失败；调用 av_log、abort，使用字符串 "Assertion %s failed at %s:%d "，按多分支选择处理路径，包含循环遍历。
// 名称：av_int_list_length_for_size
// 地址：0x3d340
// 组件：libavutil.so.54.15.100
// 反编译器：Ghidra 12.2

byte * av_int_list_length_for_size(undefined4 param_1,uint *param_2,uint param_3,uint param_4)

{
  uint *puVar1;
  uint *puVar2;
  ushort uVar3;
  byte *pbVar4;
  byte *pbVar5;
  int iVar6;
  uint uVar7;

  if (param_2 == (uint *)0x0) {
    return (byte *)0x0;
  }
  switch(param_1) {
  case 1:
    if ((uint)(byte)*param_2 == (param_3 & 0xff)) {
      return (byte *)0x0;
    }
    iVar6 = 1 - (int)param_2;
    do {
      pbVar4 = (byte *)(iVar6 + (int)param_2);
      param_2 = (uint *)((int)param_2 + 1);
    } while ((uint)*(byte *)param_2 != (param_3 & 0xff));
    return pbVar4;
  case 2:
    uVar3 = (ushort)*param_2;
    pbVar5 = (byte *)0x0;
    while ((pbVar4 = pbVar5, (uint)uVar3 != (param_3 & 0xffff) &&
           (pbVar4 = pbVar5 + 1, (uint)*(ushort *)((int)param_2 + 2) != (param_3 & 0xffff)))) {
      param_2 = param_2 + 1;
      uVar3 = (ushort)*param_2;
      pbVar5 = pbVar5 + 2;
    }
    break;
  default:
    av_log(0,0,"Assertion %s failed at %s:%d\n","!\"valid element size\"","libavutil/utils.c",0x73);
                    /* WARNING: Subroutine does not return */
    abort();
  case 4:
    uVar7 = *param_2;
    pbVar5 = (byte *)0x0;
    while ((pbVar4 = pbVar5, param_3 != uVar7 && (pbVar4 = pbVar5 + 1, param_2[1] != param_3))) {
      param_2 = param_2 + 2;
      uVar7 = *param_2;
      pbVar5 = pbVar5 + 2;
    }
    break;
  case 8:
    pbVar4 = (byte *)0x0;
    if (param_4 != param_2[1] || param_3 != *param_2) {
      do {
        puVar1 = param_2 + 2;
        puVar2 = param_2 + 3;
        pbVar4 = pbVar4 + 1;
        param_2 = puVar1;
      } while (*puVar2 != param_4 || *puVar1 != param_3);
    }
  }
  return pbVar4;
}
