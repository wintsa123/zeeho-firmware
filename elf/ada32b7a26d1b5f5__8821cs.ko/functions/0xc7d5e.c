// 功能：实现 cfg_ampdu_8821c：处理相关业务逻辑；使用字符串 "[ERR]max len ht != vht!! "，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：cfg_ampdu_8821c
// 地址：0xc7d5e
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

undefined4 cfg_ampdu_8821c(int param_1,undefined1 *param_2)

{
  undefined4 uVar1;
  int iVar2;

  if (*(int *)(param_2 + 4) == *(int *)(param_2 + 8)) {
    iVar2 = *(int *)(param_1 + 0x128);
    (**(code **)(iVar2 + 0xcc))(param_1,0x4ca,*param_2);
    (**(code **)(iVar2 + 0xcc))(param_1,0x4cb,*param_2);
    if (param_2[1] == '\x01') {
      (**(code **)(iVar2 + 0xdc))(param_1,0x458,*(undefined4 *)(param_2 + 4));
      uVar1 = 0;
    }
    else {
      uVar1 = 0;
    }
  }
  else {
    (**(code **)(*(int *)(param_1 + 300) + 0x6c))
              (*(undefined4 *)(param_1 + 0x120),0,1,"[ERR]max len ht != vht!!\n");
    uVar1 = 0x12;
  }
  return uVar1;
}
