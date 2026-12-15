<!-- index_readmes.py -->

# libaw_opusdec.so · AArch64 · 966f47f7f3aa 函数索引

[上级组件](../README.md)

正文 420 · 未确认 262 · 截断正文 13 · 无正文 1 · 外部符号 23 · 控制流预警 31

地址分段：[0x105b50–0x13c060](#range-0)

地址与名称来自索引，功能来自正文首行注释；「已注释」仍可能是推断，遇到疑点按地址回查原文。

<a id="range-0"></a>

| 地址 | 函数名称 | 中文功能 | 解析状态 | 控制流 |
| --- | --- | --- | --- | --- |
| [0x105b50](0x105b50.c) | \`\_init\` | 调用 entry 并返回其结果。 | 已注释 | — |
| [0x105b70](0x105b70.c) | \`FUN\_00105b70\` | 功能未能确认；伪代码中的间接调用目标为零地址，未解析出被调用函数。 | 未确认 | — |
| [0x105b90](0x105b90.c) | \`&lt;EXTERNAL&gt;::memcpy\` | 将调用转发给外部函数 memcpy，用于复制指定字节数的内存。 | 外部符号 | 调用约定未知 |
| [0x105ba0](0x105ba0.c) | \`silk\_PLC\` | 将调用转交给 silk\_PLC，不传入参数。 | 已注释 | — |
| [0x105bb0](0x105bb0.c) | \`&lt;EXTERNAL&gt;::memmove\` | 将调用转发给外部函数 memmove，用于移动可重叠的内存区间。 | 外部符号 | 调用约定未知 |
| [0x105bc0](0x105bc0.c) | \`celt\_lcg\_rand\` | 将调用转交给 celt\_lcg\_rand，不传入参数。 | 已注释 | — |
| [0x105bd0](0x105bd0.c) | \`ec\_enc\_uint\` | 将调用转交给 ec\_enc\_uint，不传入参数。 | 已注释 | — |
| [0x105be0](0x105be0.c) | \`unquant\_fine\_energy\` | 将调用转交给 unquant\_fine\_energy，不传入参数。 | 已注释 | — |
| [0x105bf0](0x105bf0.c) | \`opus\_packet\_get\_nb\_channels\` | 将调用转交给 opus\_packet\_get\_nb\_channels，不传入参数。 | 已注释 | — |
| [0x105c00](0x105c00.c) | \`silk\_Get\_Decoder\_Size\` | 将调用转交给 silk\_Get\_Decoder\_Size，不传入参数。 | 已注释 | — |
| [0x105c10](0x105c10.c) | \`silk\_stereo\_decode\_mid\_only\` | 将调用转交给 silk\_stereo\_decode\_mid\_only，不传入参数。 | 已注释 | — |
| [0x105c20](0x105c20.c) | \`compute\_allocation\` | 将调用转交给 compute\_allocation，不传入参数。 | 已注释 | — |
| [0x105c30](0x105c30.c) | \`opus\_repacketizer\_init\` | 将调用转交给 opus\_repacketizer\_init，不传入参数。 | 已注释 | — |
| [0x105c40](0x105c40.c) | \`silk\_CNG\_Reset\` | 将调用转交给 silk\_CNG\_Reset，不传入参数。 | 已注释 | — |
| [0x105c50](0x105c50.c) | \`silk\_resampler\_private\_down\_FIR\` | 将调用转交给 silk\_resampler\_private\_down\_FIR，不传入参数。 | 已注释 | — |
| [0x105c60](0x105c60.c) | \`isqrt32\` | 将调用转交给 isqrt32，不传入参数。 | 已注释 | — |
| [0x105c70](0x105c70.c) | \`resampling\_factor\` | 将调用转交给 resampling\_factor，不传入参数。 | 已注释 | — |
| [0x105c80](0x105c80.c) | \`denormalise\_bands\` | 将调用转交给 denormalise\_bands，不传入参数。 | 已注释 | — |
| [0x105c90](0x105c90.c) | \`opus\_repacketizer\_out\_range\_impl\` | 将调用转交给 opus\_repacketizer\_out\_range\_impl，不传入参数。 | 已注释 | — |
| [0x105ca0](0x105ca0.c) | \`get\_left\_channel\` | 将调用转交给 get\_left\_channel，不传入参数。 | 已注释 | — |
| [0x105cb0](0x105cb0.c) | \`silk\_decode\_frame\` | 将调用转交给 silk\_decode\_frame，不传入参数。 | 已注释 | — |
| [0x105cc0](0x105cc0.c) | \`silk\_decode\_signs\` | 将调用转交给 silk\_decode\_signs，不传入参数。 | 已注释 | — |
| [0x105cd0](0x105cd0.c) | \`silk\_resampler\_private\_up2\_HQ\` | 将调用转交给 silk\_resampler\_private\_up2\_HQ，不传入参数。 | 已注释 | — |
| [0x105ce0](0x105ce0.c) | \`opus\_decoder\_ctl\` | 将调用转交给 opus\_decoder\_ctl，不传入参数。 | 已注释 | — |
| [0x105cf0](0x105cf0.c) | \`decode\_pulses\` | 将调用转交给 decode\_pulses，不传入参数。 | 已注释 | — |
| [0x105d00](0x105d00.c) | \`silk\_shell\_decoder\` | 将调用转交给 silk\_shell\_decoder，不传入参数。 | 已注释 | — |
| [0x105d10](0x105d10.c) | \`celt\_decode\_with\_ec\` | 将调用转交给 celt\_decode\_with\_ec，不传入参数。 | 已注释 | — |
| [0x105d20](0x105d20.c) | \`&lt;EXTERNAL&gt;::\_\_cxa\_finalize\` | 将调用转发给外部函数 \_\_cxa\_finalize，用于执行已登记的终止清理函数。 | 外部符号 | — |
| [0x105d30](0x105d30.c) | \`opus\_strerror\` | 将调用转交给 opus\_strerror，不传入参数。 | 已注释 | — |
| [0x105d40](0x105d40.c) | \`silk\_stereo\_quant\_pred\` | 将调用转交给 silk\_stereo\_quant\_pred，不传入参数。 | 已注释 | — |
| [0x105d50](0x105d50.c) | \`celt\_cos\_norm\` | 将调用转交给 celt\_cos\_norm，不传入参数。 | 已注释 | — |
| [0x105d60](0x105d60.c) | \`silk\_decode\_core\` | 将调用转交给 silk\_decode\_core，不传入参数。 | 已注释 | — |
| [0x105d70](0x105d70.c) | \`opus\_multistream\_decode\` | 将调用转交给 opus\_multistream\_decode，不传入参数。 | 已注释 | — |
| [0x105d80](0x105d80.c) | \`ec\_dec\_icdf\` | 将调用转交给 ec\_dec\_icdf，不传入参数。 | 已注释 | — |
| [0x105d90](0x105d90.c) | \`silk\_stereo\_find\_predictor\` | 将调用转交给 silk\_stereo\_find\_predictor，不传入参数。 | 已注释 | — |
| [0x105da0](0x105da0.c) | \`renormalise\_vector\` | 将调用转交给 renormalise\_vector，不传入参数。 | 已注释 | — |
| [0x105db0](0x105db0.c) | \`silk\_gains\_dequant\` | 将调用转交给 silk\_gains\_dequant，不传入参数。 | 已注释 | — |
| [0x105dc0](0x105dc0.c) | \`unquant\_coarse\_energy\` | 将调用转交给 unquant\_coarse\_energy，不传入参数。 | 已注释 | — |
| [0x105dd0](0x105dd0.c) | \`opus\_packet\_parse\_impl\` | 将调用转交给 opus\_packet\_parse\_impl，不传入参数。 | 已注释 | — |
| [0x105de0](0x105de0.c) | \`celt\_sqrt\` | 将调用转交给 celt\_sqrt，不传入参数。 | 已注释 | — |
| [0x105df0](0x105df0.c) | \`silk\_NLSF\_VQ\` | 将调用转交给 silk\_NLSF\_VQ，不传入参数。 | 已注释 | — |
| [0x105e00](0x105e00.c) | \`&lt;EXTERNAL&gt;::sqrt\` | 将调用转发给外部函数 sqrt。 | 外部符号 | 调用约定未知 |
| [0x105e10](0x105e10.c) | \`anti\_collapse\` | 将调用转交给 anti\_collapse，不传入参数。 | 已注释 | — |
| [0x105e20](0x105e20.c) | \`ec\_decode\_bin\` | 将调用转交给 ec\_decode\_bin，不传入参数。 | 已注释 | — |
| [0x105e30](0x105e30.c) | \`silk\_NLSF\_del\_dec\_quant\` | 将调用转交给 silk\_NLSF\_del\_dec\_quant，不传入参数。 | 已注释 | — |
| [0x105e40](0x105e40.c) | \`silk\_stereo\_MS\_to\_LR\` | 将调用转交给 silk\_stereo\_MS\_to\_LR，不传入参数。 | 已注释 | — |
| [0x105e50](0x105e50.c) | \`silk\_insertion\_sort\_increasing\_all\_values\_int16\` | 将调用转交给 silk\_insertion\_sort\_increasing\_all\_values\_int16，不传入参数。 | 已注释 | — |
| [0x105e60](0x105e60.c) | \`&lt;EXTERNAL&gt;::malloc\` | 将调用转发给外部函数 malloc，用于分配堆内存。 | 外部符号 | 调用约定未知 |
| [0x105e70](0x105e70.c) | \`silk\_insertion\_sort\_increasing\` | 将调用转交给 silk\_insertion\_sort\_increasing，不传入参数。 | 已注释 | — |
| [0x105e80](0x105e80.c) | \`opus\_custom\_mode\_create\` | 将调用转交给 opus\_custom\_mode\_create，不传入参数。 | 已注释 | — |
| [0x105e90](0x105e90.c) | \`get\_right\_channel\` | 将调用转交给 get\_right\_channel，不传入参数。 | 已注释 | — |
| [0x105ea0](0x105ea0.c) | \`alg\_unquant\` | 将调用转交给 alg\_unquant，不传入参数。 | 已注释 | — |
| [0x105eb0](0x105eb0.c) | \`&lt;EXTERNAL&gt;::memset\` | 将调用转发给外部函数 memset，用于按字节填充内存。 | 外部符号 | 调用约定未知 |
| [0x105ec0](0x105ec0.c) | \`opus\_decoder\_init\` | 将调用转交给 opus\_decoder\_init，不传入参数。 | 已注释 | — |
| [0x105ed0](0x105ed0.c) | \`silk\_control\_audio\_bandwidth\` | 将调用转交给 silk\_control\_audio\_bandwidth，不传入参数。 | 已注释 | — |
| [0x105ee0](0x105ee0.c) | \`ec\_laplace\_encode\` | 将调用转交给 ec\_laplace\_encode，不传入参数。 | 已注释 | — |
| [0x105ef0](0x105ef0.c) | \`ec\_enc\_bits\` | 将调用转交给 ec\_enc\_bits，不传入参数。 | 已注释 | — |
| [0x105f00](0x105f00.c) | \`opus\_decoder\_get\_size\` | 将调用转交给 opus\_decoder\_get\_size，不传入参数。 | 已注释 | — |
| [0x105f10](0x105f10.c) | \`opus\_packet\_get\_nb\_samples\` | 将调用转交给 opus\_packet\_get\_nb\_samples，不传入参数。 | 已注释 | — |
| [0x105f20](0x105f20.c) | \`silk\_sigm\_Q15\` | 将调用转交给 silk\_sigm\_Q15，不传入参数。 | 已注释 | — |
| [0x105f30](0x105f30.c) | \`silk\_LPC\_inverse\_pred\_gain\` | 将调用转交给 silk\_LPC\_inverse\_pred\_gain，不传入参数。 | 已注释 | — |
| [0x105f40](0x105f40.c) | \`&lt;EXTERNAL&gt;::calloc\` | 将调用转发给外部函数 calloc，用于分配清零的内存。 | 外部符号 | 调用约定未知 |
| [0x105f50](0x105f50.c) | \`stereo\_itheta\` | 将调用转交给 stereo\_itheta，不传入参数。 | 已注释 | — |
| [0x105f60](0x105f60.c) | \`silk\_stereo\_decode\_pred\` | 将调用转交给 silk\_stereo\_decode\_pred，不传入参数。 | 已注释 | — |
| [0x105f70](0x105f70.c) | \`silk\_resampler\` | 将调用转交给 silk\_resampler，不传入参数。 | 已注释 | — |
| [0x105f80](0x105f80.c) | \`silk\_decode\_pulses\` | 将调用转交给 silk\_decode\_pulses，不传入参数。 | 已注释 | — |
| [0x105f90](0x105f90.c) | \`silk\_lin2log\` | 将调用转交给 silk\_lin2log，不传入参数。 | 已注释 | — |
| [0x105fa0](0x105fa0.c) | \`encode\_size\` | 将调用转交给 encode\_size，不传入参数。 | 已注释 | — |
| [0x105fb0](0x105fb0.c) | \`ec\_tell\_frac\` | 将调用转交给 ec\_tell\_frac，不传入参数。 | 已注释 | — |
| [0x105fc0](0x105fc0.c) | \`ec\_dec\_uint\` | 将调用转交给 ec\_dec\_uint，不传入参数。 | 已注释 | — |
| [0x105fd0](0x105fd0.c) | \`opus\_multistream\_decoder\_ctl\` | 将调用转交给 opus\_multistream\_decoder\_ctl，不传入参数。 | 已注释 | — |
| [0x105fe0](0x105fe0.c) | \`opus\_packet\_get\_samples\_per\_frame\` | 将调用转交给 opus\_packet\_get\_samples\_per\_frame，不传入参数。 | 已注释 | — |
| [0x105ff0](0x105ff0.c) | \`ec\_encode\_bin\` | 将调用转交给 ec\_encode\_bin，不传入参数。 | 已注释 | — |
| [0x106000](0x106000.c) | \`silk\_InitDecoder\` | 将调用转交给 silk\_InitDecoder，不传入参数。 | 已注释 | — |
| [0x106010](0x106010.c) | \`\_celt\_autocorr\` | 将调用转交给 \_celt\_autocorr，不传入参数。 | 已注释 | — |
| [0x106020](0x106020.c) | \`ec\_encode\` | 将调用转交给 ec\_encode，不传入参数。 | 已注释 | — |
| [0x106030](0x106030.c) | \`celt\_rcp\` | 将调用转交给 celt\_rcp，不传入参数。 | 已注释 | — |
| [0x106040](0x106040.c) | \`&lt;EXTERNAL&gt;::\_\_gmon\_start\_\_\` | 将调用转发给外部函数 \_\_gmon\_start\_\_。 | 外部符号 | — |
| [0x106050](0x106050.c) | \`comb\_filter\` | 将调用转交给 comb\_filter，不传入参数。 | 已注释 | — |
| [0x106060](0x106060.c) | \`silk\_NLSF\_stabilize\` | 将调用转交给 silk\_NLSF\_stabilize，不传入参数。 | 已注释 | — |
| [0x106070](0x106070.c) | \`get\_mono\_channel\` | 将调用转交给 get\_mono\_channel，不传入参数。 | 已注释 | — |
| [0x106080](0x106080.c) | \`pitch\_downsample\` | 将调用转交给 pitch\_downsample，不传入参数。 | 已注释 | — |
| [0x106090](0x106090.c) | \`opus\_multistream\_decoder\_create\` | 将调用转交给 opus\_multistream\_decoder\_create，不传入参数。 | 已注释 | — |
| [0x1060a0](0x1060a0.c) | \`silk\_sum\_sqr\_shift\` | 将调用转交给 silk\_sum\_sqr\_shift，不传入参数。 | 已注释 | — |
| [0x1060b0](0x1060b0.c) | \`silk\_log2lin\` | 将调用转交给 silk\_log2lin，不传入参数。 | 已注释 | — |
| [0x1060c0](0x1060c0.c) | \`silk\_inner\_prod\_aligned\_scale\` | 将调用转交给 silk\_inner\_prod\_aligned\_scale，不传入参数。 | 已注释 | — |
| [0x1060d0](0x1060d0.c) | \`validate\_layout\` | 将调用转交给 validate\_layout，不传入参数。 | 已注释 | — |
| [0x1060e0](0x1060e0.c) | \`silk\_NLSF\_decode\` | 将调用转交给 silk\_NLSF\_decode，不传入参数。 | 已注释 | — |
| [0x1060f0](0x1060f0.c) | \`silk\_NLSF\_VQ\_weights\_laroia\` | 将调用转交给 silk\_NLSF\_VQ\_weights\_laroia，不传入参数。 | 已注释 | — |
| [0x106100](0x106100.c) | \`opus\_fft\` | 将调用转交给 opus\_fft，不传入参数。 | 已注释 | — |
| [0x106110](0x106110.c) | \`ec\_laplace\_decode\` | 将调用转交给 ec\_laplace\_decode，不传入参数。 | 已注释 | — |
| [0x106120](0x106120.c) | \`silk\_LPC\_analysis\_filter\` | 将调用转交给 silk\_LPC\_analysis\_filter，不传入参数。 | 已注释 | — |
| [0x106130](0x106130.c) | \`silk\_CNG\` | 将调用转交给 silk\_CNG，不传入参数。 | 已注释 | — |
| [0x106140](0x106140.c) | \`silk\_interpolate\` | 将调用转交给 silk\_interpolate，不传入参数。 | 已注释 | — |
| [0x106150](0x106150.c) | \`silk\_resampler\_private\_AR2\` | 将调用转交给 silk\_resampler\_private\_AR2，不传入参数。 | 已注释 | — |
| [0x106160](0x106160.c) | \`opus\_multistream\_decoder\_init\` | 将调用转交给 opus\_multistream\_decoder\_init，不传入参数。 | 已注释 | — |
| [0x106170](0x106170.c) | \`opus\_repacketizer\_cat\` | 将调用转交给 opus\_repacketizer\_cat，不传入参数。 | 已注释 | — |
| [0x106180](0x106180.c) | \`silk\_bwexpander\` | 将调用转交给 silk\_bwexpander，不传入参数。 | 已注释 | — |
| [0x106190](0x106190.c) | \`silk\_decoder\_set\_fs\` | 将调用转交给 silk\_decoder\_set\_fs，不传入参数。 | 已注释 | — |
| [0x1061a0](0x1061a0.c) | \`&lt;EXTERNAL&gt;::free\` | 将调用转发给外部函数 free，用于释放堆内存。 | 外部符号 | 调用约定未知 |
| [0x1061b0](0x1061b0.c) | \`silk\_decode\_pitch\` | 将调用转交给 silk\_decode\_pitch，不传入参数。 | 已注释 | — |
| [0x1061c0](0x1061c0.c) | \`opus\_ifft\` | 将调用转交给 opus\_ifft，不传入参数。 | 已注释 | — |
| [0x1061d0](0x1061d0.c) | \`opus\_multistream\_decoder\_destroy\` | 将调用转交给 opus\_multistream\_decoder\_destroy。 | 已注释 | 调用约定未知 |
| [0x1061e0](0x1061e0.c) | \`alg\_quant\` | 将调用转交给 alg\_quant，不传入参数。 | 已注释 | — |
| [0x1061f0](0x1061f0.c) | \`ec\_dec\_bits\` | 将调用转交给 ec\_dec\_bits，不传入参数。 | 已注释 | — |
| [0x106200](0x106200.c) | \`frac\_div32\` | 将调用转交给 frac\_div32，不传入参数。 | 已注释 | — |
| [0x106210](0x106210.c) | \`encode\_pulses\` | 将调用转交给 encode\_pulses，不传入参数。 | 已注释 | — |
| [0x106220](0x106220.c) | \`opus\_multistream\_decoder\_get\_size\` | 将调用转交给 opus\_multistream\_decoder\_get\_size，不传入参数。 | 已注释 | — |
| [0x106230](0x106230.c) | \`silk\_VQ\_WMat\_EC\` | 将调用转交给 silk\_VQ\_WMat\_EC，不传入参数。 | 已注释 | — |
| [0x106240](0x106240.c) | \`init\_caps\` | 初始化 caps。 | 已注释 | — |
| [0x106250](0x106250.c) | \`opus\_packet\_pad\` | 将调用转交给 opus\_packet\_pad，不传入参数。 | 已注释 | — |
| [0x106260](0x106260.c) | \`celt\_iir\` | 将调用转交给 celt\_iir，不传入参数。 | 已注释 | — |
| [0x106270](0x106270.c) | \`silk\_NLSF2A\` | 将调用转交给 silk\_NLSF2A，不传入参数。 | 已注释 | — |
| [0x106280](0x106280.c) | \`clt\_mdct\_backward\` | 将调用转交给 clt\_mdct\_backward，不传入参数。 | 已注释 | — |
| [0x106290](0x106290.c) | \`silk\_PLC\_Reset\` | 将调用转交给 silk\_PLC\_Reset，不传入参数。 | 已注释 | — |
| [0x1062a0](0x1062a0.c) | \`opus\_packet\_get\_bandwidth\` | 将调用转交给 opus\_packet\_get\_bandwidth，不传入参数。 | 已注释 | — |
| [0x1062b0](0x1062b0.c) | \`ec\_dec\_update\` | 将调用转交给 ec\_dec\_update，不传入参数。 | 已注释 | — |
| [0x1062c0](0x1062c0.c) | \`ec\_dec\_bit\_logp\` | 将调用转交给 ec\_dec\_bit\_logp，不传入参数。 | 已注释 | — |
| [0x1062d0](0x1062d0.c) | \`silk\_resampler\_private\_up2\_HQ\_wrapper\` | 将调用转交给 silk\_resampler\_private\_up2\_HQ\_wrapper，不传入参数。 | 已注释 | — |
| [0x1062e0](0x1062e0.c) | \`silk\_decode\_indices\` | 将调用转交给 silk\_decode\_indices，不传入参数。 | 已注释 | — |
| [0x1062f0](0x1062f0.c) | \`silk\_init\_decoder\` | 将调用转交给 silk\_init\_decoder，不传入参数。 | 已注释 | — |
| [0x106300](0x106300.c) | \`celt\_decoder\_init\` | 将调用转交给 celt\_decoder\_init，不传入参数。 | 已注释 | — |
| [0x106310](0x106310.c) | \`celt\_fir\` | 将调用转交给 celt\_fir，不传入参数。 | 已注释 | — |
| [0x106320](0x106320.c) | \`opus\_repacketizer\_get\_size\` | 将调用转交给 opus\_repacketizer\_get\_size，不传入参数。 | 已注释 | — |
| [0x106330](0x106330.c) | \`silk\_decode\_parameters\` | 将调用转交给 silk\_decode\_parameters，不传入参数。 | 已注释 | — |
| [0x106340](0x106340.c) | \`ec\_decode\` | 将调用转交给 ec\_decode，不传入参数。 | 已注释 | — |
| [0x106350](0x106350.c) | \`silk\_biquad\_alt\` | 将调用转交给 silk\_biquad\_alt，不传入参数。 | 已注释 | — |
| [0x106360](0x106360.c) | \`silk\_bwexpander\_32\` | 将调用转交给 silk\_bwexpander\_32，不传入参数。 | 已注释 | — |
| [0x106370](0x106370.c) | \`haar1\` | 将调用转交给 haar1，不传入参数。 | 已注释 | — |
| [0x106380](0x106380.c) | \`silk\_NLSF\_encode\` | 将调用转交给 silk\_NLSF\_encode，不传入参数。 | 已注释 | — |
| [0x106390](0x106390.c) | \`opus\_decode\_native\` | 将调用转交给 opus\_decode\_native，不传入参数。 | 已注释 | — |
| [0x1063a0](0x1063a0.c) | \`silk\_PLC\_glue\_frames\` | 将调用转交给 silk\_PLC\_glue\_frames，不传入参数。 | 已注释 | — |
| [0x1063b0](0x1063b0.c) | \`celt\_pitch\_xcorr\_c\` | 将调用转交给 celt\_pitch\_xcorr\_c，不传入参数。 | 已注释 | — |
| [0x1063c0](0x1063c0.c) | \`pitch\_search\` | 将调用转交给 pitch\_search，不传入参数。 | 已注释 | — |
| [0x1063d0](0x1063d0.c) | \`\_celt\_lpc\` | 将调用转交给 \_celt\_lpc，不传入参数。 | 已注释 | — |
| [0x1063e0](0x1063e0.c) | \`opus\_multistream\_decode\_float\` | 将调用转交给 opus\_multistream\_decode\_float，不传入参数。 | 已注释 | — |
| [0x1063f0](0x1063f0.c) | \`opus\_custom\_decoder\_ctl\` | 将调用转交给 opus\_custom\_decoder\_ctl，不传入参数。 | 已注释 | — |
| [0x106400](0x106400.c) | \`ec\_dec\_init\` | 将调用转交给 ec\_dec\_init，不传入参数。 | 已注释 | — |
| [0x106410](0x106410.c) | \`ff\_opus\_error\_to\_averror\` | 将调用转交给 ff\_opus\_error\_to\_averror，不传入参数。 | 已注释 | — |
| [0x106420](0x106420.c) | \`silk\_Decode\` | 将调用转交给 silk\_Decode，不传入参数。 | 已注释 | — |
| [0x106430](0x106430.c) | \`ec\_enc\_bit\_logp\` | 将调用转交给 ec\_enc\_bit\_logp，不传入参数。 | 已注释 | — |
| [0x106440](0x106440.c) | \`ec\_enc\_icdf\` | 将调用转交给 ec\_enc\_icdf，不传入参数。 | 已注释 | — |
| [0x106450](0x106450.c) | \`&lt;EXTERNAL&gt;::printf\` | 将调用转发给外部函数 printf，用于向标准输出写入格式化内容。 | 外部符号 | 调用约定未知 |
| [0x106460](0x106460.c) | \`opus\_packet\_get\_nb\_frames\` | 将调用转交给 opus\_packet\_get\_nb\_frames，不传入参数。 | 已注释 | — |
| [0x106470](0x106470.c) | \`silk\_ana\_filt\_bank\_1\` | 将调用转交给 silk\_ana\_filt\_bank\_1，不传入参数。 | 已注释 | — |
| [0x106480](0x106480.c) | \`silk\_NLSF\_unpack\` | 将调用转交给 silk\_NLSF\_unpack，不传入参数。 | 已注释 | — |
| [0x106490](0x106490.c) | \`silk\_resampler\_private\_IIR\_FIR\` | 将调用转交给 silk\_resampler\_private\_IIR\_FIR，不传入参数。 | 已注释 | — |
| [0x1064a0](0x1064a0.c) | \`unquant\_energy\_finalise\` | 将调用转交给 unquant\_energy\_finalise，不传入参数。 | 已注释 | — |
| [0x1064b0](0x1064b0.c) | \`quant\_all\_bands\` | 将调用转交给 quant\_all\_bands，不传入参数。 | 已注释 | — |
| [0x1064c0](0x1064c0.c) | \`silk\_resampler\_init\` | 将调用转交给 silk\_resampler\_init，不传入参数。 | 已注释 | — |
| [0x1064d0](0x1064d0.c) | \`celt\_decoder\_get\_size\` | 将调用转交给 celt\_decoder\_get\_size，不传入参数。 | 已注释 | — |
| [0x1064e0](0x1064e0.c) | \`celt\_rsqrt\_norm\` | 将调用转交给 celt\_rsqrt\_norm，不传入参数。 | 已注释 | — |
| [0x1064f0](0x1064f0.c) | \`entry\` | 将调用转交给 \_\_gmon\_start\_\_，不传入参数。 | 已注释 | 移除不可达块 |
| [0x106508](0x106508.c) | \`FUN\_00106508\` | 直接返回，伪代码中未见其他操作。 | 已注释 | 移除不可达块 |
| [0x106540](0x106540.c) | \`FUN\_00106540\` | 直接返回，伪代码中未见其他操作。 | 已注释 | 移除不可达块 |
| [0x10657c](0x10657c.c) | \`FUN\_0010657c\` | 功能未能确认；函数体调用了 FUN\_00106508。 | 未确认 | — |
| [0x106580](0x106580.c) | \`\_FINI\_0\` | 功能未能确认；函数体调用了 FUN\_00106508。 | 未确认 | — |
| [0x1065c8](0x1065c8.c) | \`\_INIT\_0\` | 功能未能确认；可见对 \_Jv\_RegisterClasses 的调用。 | 未确认 | — |
| [0x106600](0x106600.c) | \`AudioOpusDecInit\` | 功能未能确认；可见分配清零的内存的操作。 | 未确认 | — |
| [0x106668](0x106668.c) | \`AudioOpusDecExit\` | 调用 free 释放堆内存；调用 printf 向标准输出写入格式化内容。 | 已注释 | — |
| [0x106698](0x106698.c) | \`OPUSDecExit\` | 功能未能确认；通过 \_\_ptr\[8\] + 0x58 处的函数指针间接调用。 | 未确认 | — |
| [0x106718](0x106718.c) | \`OPUSDecInit\` | 功能未能确认；可见分配清零的内存、复制指定字节数的内存的操作。 | 未确认 | 全局起始猜测 |
| [0x106858](0x106858.c) | \`OPUSframeDec\` | 功能未能确认；可见将 1 写入 plVar8 偏移 0x11 处的操作。 | 未确认 | — |
| [0x106af8](0x106af8.c) | \`ff\_opus\_error\_to\_averror\` | 功能未能确认。 | 未确认 | — |
| [0x106b20](0x106b20.c) | \`FUN\_00106b20\` | 功能未能确认；可见对 opus\_multistream\_decoder\_ctl 的调用。 | 未确认 | — |
| [0x106b54](0x106b54.c) | \`FUN\_00106b54\` | 功能未能确认；可见对 opus\_multistream\_decoder\_destroy 的调用。 | 未确认 | — |
| [0x106b58](0x106b58.c) | \`FUN\_00106b58\` | 功能未能确认；可见对 opus\_multistream\_decoder\_destroy 的调用。 | 未确认 | — |
| [0x106b78](0x106b78.c) | \`FUN\_00106b78\` | 功能未能确认；可见对 opus\_multistream\_decode、opus\_multistream\_decode\_float 的调用。 | 未确认 | — |
| [0x106c00](0x106c00.c) | \`FUN\_00106c00\` | 功能未能确认；可见对 SQRT、NAN 的调用。 | 未确认 | — |
| [0x106f38](0x106f38.c) | \`FUN\_00106f38\` | 功能未能确认；检查条件 param\_4 == 0。 | 未确认 | — |
| [0x107048](0x107048.c) | \`FUN\_00107048\` | 功能未能确认；可见对 LZCOUNT、celt\_sqrt 的调用。 | 未确认 | — |
| [0x107148](0x107148.c) | \`FUN\_00107148\` | 功能未能确认；可见对 ec\_tell\_frac、stereo\_itheta 的调用。 | 未确认 | — |
| [0x107914](0x107914.c) | \`FUN\_00107914\` | 功能未能确认；可见对 ec\_enc\_bits、ec\_dec\_bits 的调用。 | 未确认 | — |
| [0x107918](0x107918.c) | \`FUN\_00107918\` | 功能未能确认；可见对 ec\_enc\_bits、ec\_dec\_bits 的调用。 | 未确认 | — |
| [0x107a18](0x107a18.c) | \`hysteresis\_decision\` | 功能未能确认。 | 未确认 | — |
| [0x107ab8](0x107ab8.c) | \`celt\_lcg\_rand\` | 返回表达式 param\_1 \* 0x19660d + 0x3c6ef35f 的值。 | 已注释 | — |
| [0x107ad0](0x107ad0.c) | \`FUN\_00107ad0\` | 功能未能确认；可见对 celt\_lcg\_rand、renormalise\_vector 的调用。 | 未确认 | — |
| [0x108054](0x108054.c) | \`FUN\_00108054\` | 功能未能确认；可见对 LZCOUNT、celt\_sqrt 的调用。 | 未确认 | — |
| [0x108058](0x108058.c) | \`compute\_band\_energies\` | 功能未能确认；可见对 LZCOUNT、celt\_sqrt 的调用。 | 未确认 | — |
| [0x108210](0x108210.c) | \`normalise\_bands\` | 功能未能确认；可见对 LZCOUNT、celt\_rcp 的调用。 | 未确认 | — |
| [0x108388](0x108388.c) | \`denormalise\_bands\` | 功能未能确认。 | 未确认 | — |
| [0x108598](0x108598.c) | \`anti\_collapse\` | 功能未能确认；可见对 LZCOUNT、celt\_rsqrt\_norm 的调用。 | 未确认 | — |
| [0x108a34](0x108a34.c) | \`FUN\_00108a34\` | 功能未能确认；检查条件 param\_9 != 0。 | 未确认 | — |
| [0x108a38](0x108a38.c) | \`spreading\_decision\` | 功能未能确认；检查条件 param\_9 != 0。 | 未确认 | — |
| [0x108cc8](0x108cc8.c) | \`haar1\` | 功能未能确认。 | 未确认 | — |
| [0x108d50](0x108d50.c) | \`FUN\_00108d50\` | 功能未能确认；可见对 haar1、celt\_sqrt 的调用。 | 未确认 | — |
| [0x1092e0](0x1092e0.c) | \`quant\_all\_bands\` | 功能未能确认；可见对 ec\_tell\_frac、ec\_dec\_bits 的调用。 | 未确认 | — |
| [0x10a0d0](0x10a0d0.c) | \`resampling\_factor\` | 功能未能确认；检查条件 param\_1 == 16000。 | 未确认 | — |
| [0x10a138](0x10a138.c) | \`comb\_filter\` | 功能未能确认；可见移动可重叠的内存区间的操作。 | 未确认 | — |
| [0x10a4f8](0x10a4f8.c) | \`init\_caps\` | 初始化 caps。 | 已注释 | — |
| [0x10a558](0x10a558.c) | \`opus\_strerror\` | 功能未能确认。 | 未确认 | — |
| [0x10a588](0x10a588.c) | \`opus\_get\_version\_string\` | 功能未能确认。 | 未确认 | — |
| [0x10a594](0x10a594.c) | \`FUN\_0010a594\` | 功能未能确认；可见对 clt\_mdct\_backward 的调用。 | 未确认 | — |
| [0x10a598](0x10a598.c) | \`FUN\_0010a598\` | 功能未能确认；可见对 clt\_mdct\_backward 的调用。 | 未确认 | — |
| [0x10a6a8](0x10a6a8.c) | \`FUN\_0010a6a8\` | 功能未能确认；检查条件 param\_5 != 0。 | 未确认 | — |
| [0x10a7e8](0x10a7e8.c) | \`FUN\_0010a7e8\` | 功能未能确认；可见对 pitch\_downsample、pitch\_search 的调用。 | 未确认 | — |
| [0x10b348](0x10b348.c) | \`celt\_decoder\_get\_size\` | 功能未能确认；可见对 opus\_custom\_mode\_create 的调用。 | 未确认 | — |
| [0x10b3a8](0x10b3a8.c) | \`celt\_decode\_with\_ec\` | 功能未能确认；可见对 ec\_dec\_init、LZCOUNT 的调用。 | 未确认 | — |
| [0x10c4bc](0x10c4bc.c) | \`FUN\_0010c4bc\` | 功能未能确认；检查条件 param\_2 == 0x2717。 | 未确认 | — |
| [0x10c4c0](0x10c4c0.c) | \`opus\_custom\_decoder\_ctl\` | 功能未能确认；检查条件 param\_2 == 0x2717。 | 未确认 | — |
| [0x10c768](0x10c768.c) | \`celt\_decoder\_init\` | 功能未能确认；可见对 opus\_custom\_mode\_create、opus\_custom\_decoder\_ctl 的调用。 | 未确认 | — |
| [0x10c850](0x10c850.c) | \`\_celt\_lpc\` | 功能未能确认；可见对 frac\_div32 的调用。 | 未确认 | — |
| [0x10ca68](0x10ca68.c) | \`celt\_fir\` | 功能未能确认。 | 未确认 | — |
| [0x10ce84](0x10ce84.c) | \`FUN\_0010ce84\` | 功能未能确认。 | 未确认 | — |
| [0x10ce88](0x10ce88.c) | \`celt\_iir\` | 功能未能确认。 | 未确认 | — |
| [0x10d23c](0x10d23c.c) | \`FUN\_0010d23c\` | 功能未能确认；可见对 LZCOUNT、celt\_pitch\_xcorr\_c 的调用。 | 未确认 | — |
| [0x10d240](0x10d240.c) | \`\_celt\_autocorr\` | 功能未能确认；可见对 LZCOUNT、celt\_pitch\_xcorr\_c 的调用。 | 未确认 | — |
| [0x10d558](0x10d558.c) | \`encode\_pulses\` | 功能未能确认；可见对 ec\_enc\_uint 的调用。 | 未确认 | — |
| [0x10d678](0x10d678.c) | \`decode\_pulses\` | 功能未能确认；可见对 ec\_dec\_uint 的调用。 | 未确认 | — |
| [0x10d8b0](0x10d8b0.c) | \`ec\_tell\_frac\` | 功能未能确认；可见计算前导零位数的操作。 | 未确认 | — |
| [0x10d900](0x10d900.c) | \`FUN\_0010d900\` | 功能未能确认；可见调用方 ec\_dec\_init。 | 未确认 | — |
| [0x10d980](0x10d980.c) | \`ec\_dec\_init\` | 功能未能确认；可见将 param\_3 写入 param\_1 偏移 1 处的操作。 | 未确认 | — |
| [0x10d9e0](0x10d9e0.c) | \`ec\_decode\` | 功能未能确认；检查条件 param\_2 != 0。 | 未确认 | — |
| [0x10da10](0x10da10.c) | \`ec\_decode\_bin\` | 功能未能确认。 | 未确认 | — |
| [0x10da48](0x10da48.c) | \`ec\_dec\_update\` | 功能未能确认；检查条件 param\_2 == 0。 | 未确认 | — |
| [0x10da8c](0x10da8c.c) | \`FUN\_0010da8c\` | 功能未能确认；可见返回表达式 extraout\_x9 &amp; 0xffffffff。 | 未确认 | — |
| [0x10da90](0x10da90.c) | \`ec\_dec\_bit\_logp\` | 功能未能确认；可见返回表达式 extraout\_x9 &amp; 0xffffffff。 | 未确认 | — |
| [0x10dad8](0x10dad8.c) | \`ec\_dec\_icdf\` | 功能未能确认；可见返回表达式 extraout\_x9 &amp; 0xffffffff。 | 未确认 | — |
| [0x10db38](0x10db38.c) | \`ec\_dec\_bits\` | 功能未能确认。 | 未确认 | — |
| [0x10dbac](0x10dbac.c) | \`FUN\_0010dbac\` | 功能未能确认；可见对 LZCOUNT、ec\_decode 的调用。 | 未确认 | — |
| [0x10dbb0](0x10dbb0.c) | \`ec\_dec\_uint\` | 功能未能确认；可见对 LZCOUNT、ec\_decode 的调用。 | 未确认 | — |
| [0x10dc98](0x10dc98.c) | \`FUN\_0010dc98\` | 功能未能确认；检查条件 param\_2 == 0xff。 | 未确认 | — |
| [0x10dd60](0x10dd60.c) | \`FUN\_0010dd60\` | 功能未能确认；可见调用方 ec\_encode。 | 未确认 | — |
| [0x10ddb8](0x10ddb8.c) | \`ec\_enc\_init\` | 功能未能确认；可见将 param\_3 写入 param\_1 偏移 1 处的操作。 | 未确认 | — |
| [0x10dde8](0x10dde8.c) | \`ec\_encode\` | 功能未能确认；检查条件 param\_4 != 0。 | 未确认 | — |
| [0x10de28](0x10de28.c) | \`ec\_encode\_bin\` | 功能未能确认；检查条件 param\_2 == 0。 | 未确认 | — |
| [0x10de78](0x10de78.c) | \`ec\_enc\_bit\_logp\` | 功能未能确认；检查条件 param\_2 != 0。 | 未确认 | — |
| [0x10dea8](0x10dea8.c) | \`ec\_enc\_icdf\` | 功能未能确认；检查条件 param\_2 &lt; 1。 | 未确认 | — |
| [0x10df00](0x10df00.c) | \`ec\_enc\_bits\` | 功能未能确认。 | 未确认 | — |
| [0x10df80](0x10df80.c) | \`ec\_enc\_uint\` | 功能未能确认；可见对 LZCOUNT、ec\_encode 的调用。 | 未确认 | — |
| [0x10dfa4](0x10dfa4.c) | \`FUN\_0010dfa4\` | 功能未能确认；可见对 ec\_encode、ec\_enc\_bits 的调用。 | 未确认 | — |
| [0x10e008](0x10e008.c) | \`ec\_enc\_patch\_initial\_bits\` | 功能未能确认；可见将 0xffffffff 写入 param\_1 偏移 6 处的操作。 | 未确认 | — |
| [0x10e0a4](0x10e0a4.c) | \`FUN\_0010e0a4\` | 调用 memmove 移动可重叠的内存区间。 | 已注释 | — |
| [0x10e0a8](0x10e0a8.c) | \`ec\_enc\_shrink\` | 调用 memmove 移动可重叠的内存区间。 | 已注释 | — |
| [0x10e0ec](0x10e0ec.c) | \`FUN\_0010e0ec\` | 功能未能确认；可见对 LZCOUNT 的调用。 | 未确认 | — |
| [0x10e0f0](0x10e0f0.c) | \`ec\_enc\_done\` | 功能未能确认；可见对 LZCOUNT 的调用。 | 未确认 | — |
| [0x10e2c8](0x10e2c8.c) | \`opus\_fft\` | 功能未能确认；根据 iVar35 分派处理分支。 | 未确认 | — |
| [0x10f2f4](0x10f2f4.c) | \`FUN\_0010f2f4\` | 功能未能确认；根据 iVar35 分派处理分支。 | 未确认 | — |
| [0x10f2f8](0x10f2f8.c) | \`opus\_ifft\` | 功能未能确认；根据 iVar35 分派处理分支。 | 未确认 | — |
| [0x110058](0x110058.c) | \`ec\_laplace\_encode\` | 功能未能确认；可见对 ec\_encode\_bin 的调用。 | 未确认 | — |
| [0x11013c](0x11013c.c) | \`FUN\_0011013c\` | 功能未能确认；可见对 ec\_decode\_bin、ec\_dec\_update 的调用。 | 未确认 | — |
| [0x110140](0x110140.c) | \`ec\_laplace\_decode\` | 功能未能确认；可见对 ec\_decode\_bin、ec\_dec\_update 的调用。 | 未确认 | — |
| [0x110260](0x110260.c) | \`isqrt32\` | 功能未能确认；可见计算前导零位数的操作。 | 未确认 | — |
| [0x1102a8](0x1102a8.c) | \`celt\_rsqrt\_norm\` | 功能未能确认。 | 未确认 | — |
| [0x110318](0x110318.c) | \`celt\_sqrt\` | 功能未能确认；可见计算前导零位数的操作。 | 未确认 | — |
| [0x1103e8](0x1103e8.c) | \`celt\_cos\_norm\` | 功能未能确认；检查 param\_1 与掩码 0x7fff 按位与的结果是否为零。 | 未确认 | — |
| [0x110518](0x110518.c) | \`celt\_rcp\` | 功能未能确认；可见计算前导零位数的操作。 | 未确认 | — |
| [0x1105dc](0x1105dc.c) | \`FUN\_001105dc\` | 功能未能确认；可见对 LZCOUNT、celt\_rcp 的调用。 | 未确认 | — |
| [0x1105e0](0x1105e0.c) | \`frac\_div32\` | 功能未能确认；可见对 LZCOUNT、celt\_rcp 的调用。 | 未确认 | — |
| [0x1106d0](0x1106d0.c) | \`clt\_mdct\_forward\` | 功能未能确认；可见对 opus\_fft 的调用。 | 未确认 | — |
| [0x110b7c](0x110b7c.c) | \`FUN\_00110b7c\` | 功能未能确认；可见对 opus\_ifft 的调用。 | 未确认 | — |
| [0x110b80](0x110b80.c) | \`clt\_mdct\_backward\` | 功能未能确认；可见对 opus\_ifft 的调用。 | 未确认 | — |
| [0x110f68](0x110f68.c) | \`opus\_custom\_mode\_create\` | 功能未能确认。 | 未确认 | — |
| [0x110fc8](0x110fc8.c) | \`FUN\_00110fc8\` | 功能未能确认；可见计算前导零位数的操作。 | 未确认 | — |
| [0x111158](0x111158.c) | \`pitch\_downsample\` | 功能未能确认；可见对 LZCOUNT、\_celt\_autocorr 的调用。 | 未确认 | — |
| [0x1114bc](0x1114bc.c) | \`FUN\_001114bc\` | 功能未能确认；检查条件 param\_5 &lt; 4。 | 未确认 | — |
| [0x1114c0](0x1114c0.c) | \`celt\_pitch\_xcorr\_c\` | 功能未能确认；检查条件 param\_5 &lt; 4。 | 未确认 | — |
| [0x111788](0x111788.c) | \`pitch\_search\` | 功能未能确认；可见对 LZCOUNT、celt\_pitch\_xcorr\_c 的调用。 | 未确认 | — |
| [0x111b58](0x111b58.c) | \`remove\_doubling\` | 移除 doubling。 | 已注释 | — |
| [0x112214](0x112214.c) | \`FUN\_00112214\` | 功能未能确认；可见对 ec\_enc\_bit\_logp、LZCOUNT 的调用。 | 未确认 | — |
| [0x112218](0x112218.c) | \`FUN\_00112218\` | 功能未能确认；可见对 ec\_enc\_bit\_logp、LZCOUNT 的调用。 | 未确认 | — |
| [0x112650](0x112650.c) | \`quant\_coarse\_energy\` | 功能未能确认；可见对 LZCOUNT、memcpy 的调用。 | 未确认 | — |
| [0x112b98](0x112b98.c) | \`quant\_fine\_energy\` | 功能未能确认；可见对 ec\_enc\_bits 的调用。 | 未确认 | — |
| [0x112cb0](0x112cb0.c) | \`quant\_energy\_finalise\` | 功能未能确认；可见对 ec\_enc\_bits 的调用。 | 未确认 | — |
| [0x112e10](0x112e10.c) | \`unquant\_coarse\_energy\` | 功能未能确认；可见对 LZCOUNT、ec\_dec\_bit\_logp 的调用。 | 未确认 | — |
| [0x11305c](0x11305c.c) | \`FUN\_0011305c\` | 功能未能确认；可见对 ec\_dec\_bits 的调用。 | 未确认 | — |
| [0x113060](0x113060.c) | \`unquant\_fine\_energy\` | 功能未能确认；可见对 ec\_dec\_bits 的调用。 | 未确认 | — |
| [0x113114](0x113114.c) | \`FUN\_00113114\` | 功能未能确认；可见对 ec\_dec\_bits 的调用。 | 未确认 | — |
| [0x113118](0x113118.c) | \`unquant\_energy\_finalise\` | 功能未能确认；可见对 ec\_dec\_bits 的调用。 | 未确认 | — |
| [0x11325c](0x11325c.c) | \`FUN\_0011325c\` | 功能未能确认；可见计算前导零位数的操作。 | 未确认 | — |
| [0x113260](0x113260.c) | \`amp2Log2\` | 功能未能确认；可见计算前导零位数的操作。 | 未确认 | — |
| [0x113404](0x113404.c) | \`FUN\_00113404\` | 功能未能确认；可见对 ec\_dec\_bit\_logp、ec\_enc\_bit\_logp 的调用。 | 未确认 | — |
| [0x113408](0x113408.c) | \`compute\_allocation\` | 功能未能确认；可见对 ec\_dec\_bit\_logp、ec\_enc\_bit\_logp 的调用。 | 未确认 | — |
| [0x1140a8](0x1140a8.c) | \`FUN\_001140a8\` | 功能未能确认；检查条件 param\_2 &lt; 1。 | 未确认 | — |
| [0x114158](0x114158.c) | \`FUN\_00114158\` | 功能未能确认；可见对 celt\_rcp、celt\_cos\_norm 的调用。 | 未确认 | — |
| [0x114328](0x114328.c) | \`alg\_quant\` | 功能未能确认；可见对 celt\_rcp、LZCOUNT 的调用。 | 未确认 | — |
| [0x1146b0](0x1146b0.c) | \`alg\_unquant\` | 功能未能确认；可见对 decode\_pulses、LZCOUNT 的调用。 | 未确认 | — |
| [0x114850](0x114850.c) | \`renormalise\_vector\` | 功能未能确认；可见对 celt\_rsqrt\_norm、LZCOUNT 的调用。 | 未确认 | — |
| [0x11491c](0x11491c.c) | \`FUN\_0011491c\` | 功能未能确认；可见对 celt\_sqrt、celt\_rcp 的调用。 | 未确认 | — |
| [0x114920](0x114920.c) | \`stereo\_itheta\` | 功能未能确认；可见对 celt\_sqrt、celt\_rcp 的调用。 | 未确认 | — |
| [0x114b78](0x114b78.c) | \`opus\_pcm\_soft\_clip\` | 功能未能确认。 | 未确认 | — |
| [0x114f18](0x114f18.c) | \`encode\_size\` | 功能未能确认。 | 未确认 | — |
| [0x114f58](0x114f58.c) | \`opus\_packet\_parse\_impl\` | 功能未能确认；可见对 opus\_packet\_get\_samples\_per\_frame 的调用。 | 未确认 | — |
| [0x115370](0x115370.c) | \`opus\_packet\_parse\` | 将调用转交给 opus\_packet\_parse\_impl。 | 已注释 | — |
| [0x115390](0x115390.c) | \`FUN\_00115390\` | 功能未能确认；检查条件 param\_7 != 0。 | 未确认 | — |
| [0x11541c](0x11541c.c) | \`FUN\_0011541c\` | 功能未能确认；可见对 silk\_InitDecoder、silk\_Decode 的调用。 | 未确认 | — |
| [0x115420](0x115420.c) | \`FUN\_00115420\` | 功能未能确认；可见对 silk\_InitDecoder、silk\_Decode 的调用。 | 未确认 | — |
| [0x116020](0x116020.c) | \`opus\_decoder\_get\_size\` | 功能未能确认；可见对 silk\_Get\_Decoder\_Size、celt\_decoder\_get\_size 的调用。 | 未确认 | — |
| [0x116090](0x116090.c) | \`opus\_decoder\_init\` | 功能未能确认；可见对 opus\_decoder\_get\_size、silk\_Get\_Decoder\_Size 的调用。 | 未确认 | — |
| [0x1161b8](0x1161b8.c) | \`opus\_decoder\_create\` | 功能未能确认；可见对 opus\_decoder\_get\_size、opus\_decoder\_init 的调用。 | 未确认 | — |
| [0x116298](0x116298.c) | \`opus\_decoder\_ctl\` | 功能未能确认；可见对 opus\_custom\_decoder\_ctl、silk\_InitDecoder 的调用。 | 未确认 | 移除不可达块、寄存器继承冲突、重跑延迟死代码 |
| [0x116620](0x116620.c) | \`opus\_decoder\_destroy\` | 释放堆内存（free）。 | 已注释 | 调用约定未知 |
| [0x116628](0x116628.c) | \`opus\_packet\_get\_bandwidth\` | 功能未能确认。 | 未确认 | — |
| [0x116670](0x116670.c) | \`opus\_packet\_get\_samples\_per\_frame\` | 功能未能确认；可见返回表达式 param\_2 / 0x32。 | 未确认 | — |
| [0x116718](0x116718.c) | \`opus\_packet\_get\_nb\_channels\` | 返回表达式 (\*param\_1 &gt;&gt; 2 &amp; 1) + 1 的值。 | 已注释 | — |
| [0x116728](0x116728.c) | \`opus\_decode\_native\` | 功能未能确认；可见对 opus\_packet\_get\_bandwidth、opus\_packet\_get\_samples\_per\_frame 的调用。 | 未确认 | — |
| [0x116a38](0x116a38.c) | \`opus\_decode\` | 功能未能确认；可见对 opus\_decode\_native 的调用。 | 未确认 | — |
| [0x116a70](0x116a70.c) | \`opus\_decode\_float\` | 功能未能确认；可见对 opus\_decode\_native 的调用。 | 未确认 | — |
| [0x116b20](0x116b20.c) | \`opus\_packet\_get\_nb\_frames\` | 功能未能确认；检查条件 param\_2 &lt; 1。 | 未确认 | — |
| [0x116b78](0x116b78.c) | \`opus\_packet\_get\_nb\_samples\` | 功能未能确认；可见对 opus\_packet\_get\_nb\_frames、opus\_packet\_get\_samples\_per\_frame 的调用。 | 未确认 | — |
| [0x116bd8](0x116bd8.c) | \`opus\_decoder\_get\_nb\_samples\` | 将调用转交给 opus\_packet\_get\_nb\_samples。 | 已注释 | — |
| [0x116bf0](0x116bf0.c) | \`validate\_layout\` | 功能未能确认；可见对 SBORROW4 的调用。 | 未确认 | — |
| [0x116c58](0x116c58.c) | \`get\_left\_channel\` | 读取 left\_channel。 | 已注释 | — |
| [0x116cb8](0x116cb8.c) | \`get\_right\_channel\` | 读取 right\_channel。 | 已注释 | — |
| [0x116d18](0x116d18.c) | \`get\_mono\_channel\` | 读取 mono\_channel。 | 已注释 | — |
| [0x116e50](0x116e50.c) | \`opus\_multistream\_decoder\_get\_size\` | 功能未能确认；可见对 opus\_decoder\_get\_size 的调用。 | 未确认 | — |
| [0x116ec8](0x116ec8.c) | \`opus\_multistream\_decoder\_init\` | 功能未能确认；可见对 validate\_layout、opus\_decoder\_get\_size 的调用。 | 未确认 | — |
| [0x117030](0x117030.c) | \`opus\_multistream\_decoder\_create\` | 功能未能确认；可见对 opus\_multistream\_decoder\_get\_size、opus\_multistream\_decoder\_init 的调用。 | 未确认 | — |
| [0x117128](0x117128.c) | \`opus\_multistream\_decoder\_ctl\` | 功能未能确认；可见对 opus\_decoder\_get\_size、opus\_decoder\_ctl 的调用。 | 未确认 | 移除不可达块、寄存器继承冲突、重跑延迟死代码 |
| [0x117550](0x117550.c) | \`FUN\_00117550\` | 功能未能确认；可见对 opus\_multistream\_decoder\_ctl、opus\_decoder\_get\_size 的调用。 | 未确认 | — |
| [0x117978](0x117978.c) | \`opus\_multistream\_decode\_float\` | 将调用转交给 FUN\_00117550，不传入参数。 | 已注释 | — |
| [0x117990](0x117990.c) | \`opus\_multistream\_decode\` | 将调用转交给 FUN\_00117550，不传入参数。 | 已注释 | — |
| [0x1179a8](0x1179a8.c) | \`opus\_multistream\_decoder\_destroy\` | 释放堆内存（free）。 | 已注释 | 调用约定未知 |
| [0x1179b0](0x1179b0.c) | \`FUN\_001179b0\` | 功能未能确认；可见对 opus\_packet\_get\_samples\_per\_frame、opus\_packet\_get\_nb\_frames 的调用。 | 未确认 | — |
| [0x117ac8](0x117ac8.c) | \`opus\_repacketizer\_get\_size\` | 直接返回常量 0x1f0。 | 已注释 | — |
| [0x117ad0](0x117ad0.c) | \`opus\_repacketizer\_init\` | 将 0 写入 param\_1 偏移 4 处的字段。 | 已注释 | — |
| [0x117ad8](0x117ad8.c) | \`opus\_repacketizer\_create\` | 功能未能确认；可见对 opus\_repacketizer\_get\_size、opus\_repacketizer\_init 的调用。 | 未确认 | — |
| [0x117b00](0x117b00.c) | \`opus\_repacketizer\_destroy\` | 释放堆内存（free）。 | 已注释 | 调用约定未知 |
| [0x117b08](0x117b08.c) | \`opus\_repacketizer\_cat\` | 将调用转交给 FUN\_001179b0，不传入参数。 | 已注释 | — |
| [0x117b10](0x117b10.c) | \`opus\_repacketizer\_get\_nb\_frames\` | 读取并返回 param\_1 偏移 4 处的字段。 | 已注释 | — |
| [0x117b18](0x117b18.c) | \`opus\_repacketizer\_out\_range\_impl\` | 功能未能确认；可见对 encode\_size、memmove 的调用。 | 未确认 | — |
| [0x117f08](0x117f08.c) | \`opus\_repacketizer\_out\_range\` | 将调用转交给 opus\_repacketizer\_out\_range\_impl，不传入参数。 | 已注释 | — |
| [0x117f18](0x117f18.c) | \`opus\_repacketizer\_out\` | 将调用转交给 opus\_repacketizer\_out\_range\_impl。 | 已注释 | — |
| [0x117f38](0x117f38.c) | \`opus\_packet\_pad\` | 功能未能确认；可见对 opus\_repacketizer\_init、memmove 的调用。 | 未确认 | — |
| [0x117ff8](0x117ff8.c) | \`opus\_packet\_unpad\` | 功能未能确认；可见对 opus\_repacketizer\_init、opus\_repacketizer\_cat 的调用。 | 未确认 | — |
| [0x118078](0x118078.c) | \`opus\_multistream\_packet\_pad\` | 功能未能确认；可见对 opus\_packet\_pad、opus\_packet\_parse\_impl 的调用。 | 未确认 | — |
| [0x1181c0](0x1181c0.c) | \`opus\_multistream\_packet\_unpad\` | 功能未能确认；可见对 opus\_repacketizer\_init、opus\_packet\_parse\_impl 的调用。 | 未确认 | — |
| [0x11835c](0x11835c.c) | \`FUN\_0011835c\` | 功能未能确认；可见对 silk\_bwexpander\_32 的调用。 | 未确认 | — |
| [0x118360](0x118360.c) | \`silk\_A2NLSF\` | 功能未能确认；可见对 silk\_bwexpander\_32 的调用。 | 未确认 | — |
| [0x118c00](0x118c00.c) | \`silk\_ana\_filt\_bank\_1\` | 功能未能确认。 | 未确认 | — |
| [0x118d00](0x118d00.c) | \`silk\_biquad\_alt\` | 功能未能确认；检查条件 param\_6 &lt; 1。 | 未确认 | — |
| [0x118e68](0x118e68.c) | \`silk\_bwexpander\_32\` | 功能未能确认。 | 未确认 | — |
| [0x118f08](0x118f08.c) | \`silk\_bwexpander\` | 功能未能确认。 | 未确认 | — |
| [0x118f78](0x118f78.c) | \`check\_control\_input\` | 检查 control\_input。 | 已注释 | — |
| [0x1190e8](0x1190e8.c) | \`silk\_CNG\_Reset\` | 功能未能确认；可见将 0 写入 param\_1 偏移 0x104c 处的操作。 | 未确认 | — |
| [0x119134](0x119134.c) | \`FUN\_00119134\` | 功能未能确认；可见对 silk\_CNG\_Reset、memmove 的调用。 | 未确认 | — |
| [0x119138](0x119138.c) | \`silk\_CNG\` | 功能未能确认；可见对 silk\_CNG\_Reset、memmove 的调用。 | 未确认 | — |
| [0x119724](0x119724.c) | \`FUN\_00119724\` | 功能未能确认；可见对 ec\_enc\_icdf 的调用。 | 未确认 | — |
| [0x119728](0x119728.c) | \`silk\_encode\_signs\` | 功能未能确认；可见对 ec\_enc\_icdf 的调用。 | 未确认 | — |
| [0x119830](0x119830.c) | \`silk\_decode\_signs\` | 功能未能确认；可见对 ec\_dec\_icdf 的调用。 | 未确认 | — |
| [0x119940](0x119940.c) | \`silk\_control\_audio\_bandwidth\` | 功能未能确认；可见将 0 写入 param\_1 偏移 0x1c 处的操作。 | 未确认 | — |
| [0x119ac0](0x119ac0.c) | \`FUN\_00119ac0\` | 功能未能确认；可见对 silk\_resampler\_init、silk\_resampler 的调用。 | 未确认 | — |
| [0x119c24](0x119c24.c) | \`FUN\_00119c24\` | 功能未能确认；可见对 silk\_control\_audio\_bandwidth 的调用。 | 未确认 | — |
| [0x119c28](0x119c28.c) | \`silk\_control\_encoder\` | 功能未能确认；可见对 silk\_control\_audio\_bandwidth 的调用。 | 未确认 | — |
| [0x11a288](0x11a288.c) | \`silk\_control\_SNR\` | 功能未能确认；可见将 param\_2 写入 param\_1 偏移 0x1218 处的操作。 | 未确认 | — |
| [0x11a398](0x11a398.c) | \`silk\_Get\_Decoder\_Size\` | 功能未能确认。 | 未确认 | — |
| [0x11a3a8](0x11a3a8.c) | \`silk\_InitDecoder\` | 功能未能确认；可见对 silk\_init\_decoder 的调用。 | 未确认 | — |
| [0x11a3e0](0x11a3e0.c) | \`silk\_Decode\` | 功能未能确认；可见对 silk\_init\_decoder、silk\_decoder\_set\_fs 的调用。 | 未确认 | — |
| [0x11ae50](0x11ae50.c) | \`silk\_decode\_core\` | 功能未能确认；可见对 memcpy、LZCOUNT 的调用。 | 未确认 | — |
| [0x11b8d4](0x11b8d4.c) | \`FUN\_0011b8d4\` | 功能未能确认；可见对 silk\_PLC、silk\_decode\_indices 的调用。 | 未确认 | — |
| [0x11b8d8](0x11b8d8.c) | \`silk\_decode\_frame\` | 功能未能确认；可见对 silk\_PLC、silk\_decode\_indices 的调用。 | 未确认 | — |
| [0x11ba90](0x11ba90.c) | \`silk\_decode\_indices\` | 功能未能确认；可见对 ec\_dec\_icdf、silk\_NLSF\_unpack 的调用。 | 未确认 | — |
| [0x11be80](0x11be80.c) | \`silk\_decode\_parameters\` | 功能未能确认；可见对 silk\_gains\_dequant、silk\_NLSF\_decode 的调用。 | 未确认 | — |
| [0x11c0f0](0x11c0f0.c) | \`silk\_decode\_pitch\` | 功能未能确认；检查条件 param\_4 == 8。 | 未确认 | — |
| [0x11c1f4](0x11c1f4.c) | \`FUN\_0011c1f4\` | 功能未能确认；可见对 ec\_dec\_icdf、silk\_shell\_decoder 的调用。 | 未确认 | — |
| [0x11c1f8](0x11c1f8.c) | \`silk\_decode\_pulses\` | 功能未能确认；可见对 ec\_dec\_icdf、silk\_shell\_decoder 的调用。 | 未确认 | — |
| [0x11c42c](0x11c42c.c) | \`FUN\_0011c42c\` | 功能未能确认；可见对 silk\_resampler\_init 的调用。 | 未确认 | — |
| [0x11c430](0x11c430.c) | \`silk\_decoder\_set\_fs\` | 功能未能确认；可见对 silk\_resampler\_init 的调用。 | 未确认 | — |
| [0x11c650](0x11c650.c) | \`silk\_gains\_quant\` | 功能未能确认；可见对 silk\_lin2log、silk\_log2lin 的调用。 | 未确认 | — |
| [0x11c850](0x11c850.c) | \`silk\_gains\_dequant\` | 功能未能确认；可见对 silk\_log2lin 的调用。 | 未确认 | — |
| [0x11c960](0x11c960.c) | \`silk\_gains\_ID\` | 功能未能确认；检查条件 param\_2 &lt; 1。 | 未确认 | — |
| [0x11c998](0x11c998.c) | \`silk\_HP\_variable\_cutoff\` | 功能未能确认；可见对 silk\_lin2log 的调用。 | 未确认 | — |
| [0x11c9ac](0x11c9ac.c) | \`FUN\_0011c9ac\` | 功能未能确认；可见对 silk\_lin2log 的调用。 | 未确认 | — |
| [0x11cb5c](0x11cb5c.c) | \`FUN\_0011cb5c\` | 调用 memset 按字节填充内存。 | 已注释 | — |
| [0x11cb60](0x11cb60.c) | \`silk\_init\_decoder\` | 调用 memset 按字节填充内存。 | 已注释 | — |
| [0x11cbb0](0x11cbb0.c) | \`silk\_inner\_prod\_aligned\_scale\` | 功能未能确认；检查条件 param\_4 &lt; 1。 | 未确认 | — |
| [0x11cbf0](0x11cbf0.c) | \`silk\_interpolate\` | 功能未能确认。 | 未确认 | — |
| [0x11cc30](0x11cc30.c) | \`silk\_lin2log\` | 功能未能确认；可见计算前导零位数的操作。 | 未确认 | — |
| [0x11ccd8](0x11ccd8.c) | \`silk\_log2lin\` | 功能未能确认。 | 未确认 | — |
| [0x11cd6c](0x11cd6c.c) | \`FUN\_0011cd6c\` | 功能未能确认；可见对 celt\_fir 的调用。 | 未确认 | — |
| [0x11cd70](0x11cd70.c) | \`silk\_LPC\_analysis\_filter\` | 功能未能确认；可见对 celt\_fir 的调用。 | 未确认 | — |
| [0x11ce30](0x11ce30.c) | \`FUN\_0011ce30\` | 功能未能确认；可见计算前导零位数的操作。 | 未确认 | — |
| [0x11d108](0x11d108.c) | \`silk\_LPC\_inverse\_pred\_gain\` | 功能未能确认；函数体调用了 FUN\_0011ce30。 | 未确认 | — |
| [0x11d170](0x11d170.c) | \`silk\_LPC\_inverse\_pred\_gain\_Q24\` | 功能未能确认；函数体调用了 FUN\_0011ce30。 | 未确认 | — |
| [0x11d1b8](0x11d1b8.c) | \`silk\_LP\_variable\_cutoff\` | 功能未能确认；可见对 silk\_biquad\_alt 的调用。 | 未确认 | — |
| [0x11d1c4](0x11d1c4.c) | \`FUN\_0011d1c4\` | 功能未能确认；可见对 silk\_biquad\_alt 的调用。 | 未确认 | — |
| [0x11d440](0x11d440.c) | \`silk\_NLSF2A\` | 功能未能确认；可见对 silk\_bwexpander\_32、silk\_LPC\_inverse\_pred\_gain 的调用。 | 未确认 | — |
| [0x11d8bc](0x11d8bc.c) | \`FUN\_0011d8bc\` | 功能未能确认；可见对 silk\_NLSF\_unpack、silk\_NLSF\_VQ\_weights\_laroia 的调用。 | 未确认 | — |
| [0x11d8c0](0x11d8c0.c) | \`silk\_NLSF\_decode\` | 功能未能确认；可见对 silk\_NLSF\_unpack、silk\_NLSF\_VQ\_weights\_laroia 的调用。 | 未确认 | — |
| [0x11dae4](0x11dae4.c) | \`FUN\_0011dae4\` | 功能未能确认。 | 未确认 | — |
| [0x11dae8](0x11dae8.c) | \`silk\_NLSF\_del\_dec\_quant\` | 功能未能确认。 | 未确认 | — |
| [0x11e030](0x11e030.c) | \`silk\_NLSF\_encode\` | 功能未能确认；可见对 silk\_NLSF\_stabilize、silk\_NLSF\_VQ 的调用。 | 未确认 | — |
| [0x11e3fc](0x11e3fc.c) | \`FUN\_0011e3fc\` | 功能未能确认；可见对 silk\_insertion\_sort\_increasing\_all\_values\_int16 的调用。 | 未确认 | — |
| [0x11e400](0x11e400.c) | \`silk\_NLSF\_stabilize\` | 功能未能确认；可见对 silk\_insertion\_sort\_increasing\_all\_values\_int16 的调用。 | 未确认 | — |
| [0x11e6e0](0x11e6e0.c) | \`silk\_NLSF\_unpack\` | 功能未能确认。 | 未确认 | — |
| [0x11e780](0x11e780.c) | \`silk\_NLSF\_VQ\` | 功能未能确认；检查条件 param\_5 &lt; 1。 | 未确认 | — |
| [0x11e810](0x11e810.c) | \`silk\_NLSF\_VQ\_weights\_laroia\` | 功能未能确认。 | 未确认 | — |
| [0x11e910](0x11e910.c) | \`silk\_NSQ\` | 功能未能确认；可见对 silk\_LPC\_analysis\_filter、LZCOUNT 的调用。 | 未确认 | — |
| [0x11f760](0x11f760.c) | \`silk\_NSQ\_del\_dec\` | 功能未能确认；可见对 memcpy、silk\_LPC\_analysis\_filter 的调用。 | 未确认 | — |
| [0x121180](0x121180.c) | \`silk\_PLC\_Reset\` | 功能未能确认；可见将 0x10000 写入 param\_1 偏移 0x10a8 处的操作。 | 未确认 | — |
| [0x1211ac](0x1211ac.c) | \`FUN\_001211ac\` | 功能未能确认；可见对 silk\_PLC\_Reset、silk\_sum\_sqr\_shift 的调用。 | 未确认 | — |
| [0x1211b0](0x1211b0.c) | \`silk\_PLC\` | 功能未能确认；可见对 silk\_PLC\_Reset、silk\_sum\_sqr\_shift 的调用。 | 未确认 | — |
| [0x121d48](0x121d48.c) | \`silk\_PLC\_glue\_frames\` | 功能未能确认；可见对 silk\_sum\_sqr\_shift、LZCOUNT 的调用。 | 未确认 | — |
| [0x121f58](0x121f58.c) | \`silk\_process\_NLSFs\` | 功能未能确认；可见对 silk\_NLSF\_VQ\_weights\_laroia、silk\_NLSF\_encode 的调用。 | 未确认 | — |
| [0x122148](0x122148.c) | \`silk\_quant\_LTP\_gains\` | 功能未能确认；可见对 silk\_log2lin、silk\_VQ\_WMat\_EC 的调用。 | 未确认 | — |
| [0x1223cc](0x1223cc.c) | \`FUN\_001223cc\` | 功能未能确认；检查条件 param\_4 == 0。 | 未确认 | — |
| [0x1223d0](0x1223d0.c) | \`silk\_resampler\_init\` | 功能未能确认；检查条件 param\_4 == 0。 | 未确认 | — |
| [0x1227ac](0x1227ac.c) | \`FUN\_001227ac\` | 功能未能确认；可见对 memcpy、silk\_resampler\_private\_IIR\_FIR 的调用。 | 未确认 | — |
| [0x1227b0](0x1227b0.c) | \`silk\_resampler\` | 功能未能确认；可见对 memcpy、silk\_resampler\_private\_IIR\_FIR 的调用。 | 未确认 | — |
| [0x122928](0x122928.c) | \`silk\_resampler\_down2\_3\` | 功能未能确认；可见对 silk\_resampler\_private\_AR2 的调用。 | 未确认 | — |
| [0x122b08](0x122b08.c) | \`silk\_resampler\_down2\` | 功能未能确认。 | 未确认 | — |
| [0x122bc8](0x122bc8.c) | \`silk\_resampler\_private\_AR2\` | 功能未能确认。 | 未确认 | — |
| [0x122c2c](0x122c2c.c) | \`FUN\_00122c2c\` | 功能未能确认；可见对 memcpy、silk\_resampler\_private\_AR2 的调用。 | 未确认 | — |
| [0x122c30](0x122c30.c) | \`silk\_resampler\_private\_down\_FIR\` | 功能未能确认；可见对 memcpy、silk\_resampler\_private\_AR2 的调用。 | 未确认 | — |
| [0x12355c](0x12355c.c) | \`FUN\_0012355c\` | 功能未能确认；可见对 silk\_resampler\_private\_up2\_HQ 的调用。 | 未确认 | — |
| [0x123560](0x123560.c) | \`silk\_resampler\_private\_IIR\_FIR\` | 功能未能确认；可见对 silk\_resampler\_private\_up2\_HQ 的调用。 | 未确认 | — |
| [0x123728](0x123728.c) | \`silk\_resampler\_private\_up2\_HQ\` | 功能未能确认；检查条件 param\_4 &lt; 1。 | 未确认 | — |
| [0x1238e0](0x1238e0.c) | \`silk\_resampler\_private\_up2\_HQ\_wrapper\` | 将调用转交给 silk\_resampler\_private\_up2\_HQ，不传入参数。 | 已注释 | — |
| [0x1238e4](0x1238e4.c) | \`FUN\_001238e4\` | 功能未能确认；可见对 ec\_enc\_icdf 的调用。 | 未确认 | — |
| [0x1238e8](0x1238e8.c) | \`silk\_shell\_encoder\` | 功能未能确认；可见对 ec\_enc\_icdf 的调用。 | 未确认 | — |
| [0x123c9c](0x123c9c.c) | \`FUN\_00123c9c\` | 功能未能确认；可见对 ec\_dec\_icdf 的调用。 | 未确认 | — |
| [0x123ca0](0x123ca0.c) | \`silk\_shell\_decoder\` | 功能未能确认；可见对 ec\_dec\_icdf 的调用。 | 未确认 | — |
| [0x124040](0x124040.c) | \`silk\_sigm\_Q15\` | 功能未能确认。 | 未确认 | — |
| [0x1240c8](0x1240c8.c) | \`silk\_insertion\_sort\_increasing\` | 功能未能确认。 | 未确认 | — |
| [0x124260](0x124260.c) | \`silk\_insertion\_sort\_decreasing\_int16\` | 功能未能确认。 | 未确认 | — |
| [0x1243e0](0x1243e0.c) | \`silk\_insertion\_sort\_increasing\_all\_values\_int16\` | 功能未能确认。 | 未确认 | — |
| [0x124468](0x124468.c) | \`silk\_stereo\_decode\_pred\` | 功能未能确认；可见对 ec\_dec\_icdf 的调用。 | 未确认 | — |
| [0x124598](0x124598.c) | \`silk\_stereo\_decode\_mid\_only\` | 功能未能确认；可见对 ec\_dec\_icdf 的调用。 | 未确认 | — |
| [0x1245c8](0x1245c8.c) | \`silk\_stereo\_find\_predictor\` | 功能未能确认；可见对 silk\_sum\_sqr\_shift、silk\_inner\_prod\_aligned\_scale 的调用。 | 未确认 | — |
| [0x124a24](0x124a24.c) | \`FUN\_00124a24\` | 功能未能确认；可见对 silk\_stereo\_find\_predictor、LZCOUNT 的调用。 | 未确认 | — |
| [0x124a28](0x124a28.c) | \`silk\_stereo\_LR\_to\_MS\` | 功能未能确认；可见对 silk\_stereo\_find\_predictor、LZCOUNT 的调用。 | 未确认 | — |
| [0x12536c](0x12536c.c) | \`FUN\_0012536c\` | 功能未能确认。 | 未确认 | — |
| [0x125370](0x125370.c) | \`silk\_stereo\_MS\_to\_LR\` | 功能未能确认。 | 未确认 | — |
| [0x125608](0x125608.c) | \`silk\_stereo\_quant\_pred\` | 功能未能确认。 | 未确认 | — |
| [0x125710](0x125710.c) | \`silk\_sum\_sqr\_shift\` | 功能未能确认；检查 uVar3 与掩码 0xc0000000 按位与的结果是否为零。 | 未确认 | — |
| [0x125808](0x125808.c) | \`silk\_VAD\_Init\` | 功能未能确认；可见将 0xc 写入 param\_1 偏移 0xd 处的操作。 | 未确认 | — |
| [0x1258ac](0x1258ac.c) | \`FUN\_001258ac\` | 功能未能确认；可见对 silk\_ana\_filt\_bank\_1、silk\_lin2log 的调用。 | 未确认 | — |
| [0x1258b0](0x1258b0.c) | \`silk\_VAD\_GetSA\_Q8\` | 功能未能确认；可见对 silk\_ana\_filt\_bank\_1、silk\_lin2log 的调用。 | 未确认 | — |
| [0x125ec4](0x125ec4.c) | \`FUN\_00125ec4\` | 功能未能确认。 | 未确认 | — |
| [0x125ec8](0x125ec8.c) | \`silk\_VQ\_WMat\_EC\` | 功能未能确认。 | 未确认 | — |
| [0x1261c0](0x1261c0.c) | \`\_fini\` | 直接返回，伪代码中未见其他操作。 | 无正文 | — |
| [0x13c000](0x13c000.c) | \`&lt;EXTERNAL&gt;::memcpy\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x13c008](0x13c008.c) | \`&lt;EXTERNAL&gt;::memmove\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x13c010](0x13c010.c) | \`&lt;EXTERNAL&gt;::\_ITM\_deregisterTMCloneTable\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x13c018](0x13c018.c) | \`&lt;EXTERNAL&gt;::\_\_cxa\_finalize\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x13c020](0x13c020.c) | \`&lt;EXTERNAL&gt;::sqrt\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x13c028](0x13c028.c) | \`&lt;EXTERNAL&gt;::malloc\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x13c030](0x13c030.c) | \`&lt;EXTERNAL&gt;::memset\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x13c038](0x13c038.c) | \`&lt;EXTERNAL&gt;::calloc\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x13c040](0x13c040.c) | \`&lt;EXTERNAL&gt;::\_\_gmon\_start\_\_\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x13c048](0x13c048.c) | \`&lt;EXTERNAL&gt;::free\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x13c050](0x13c050.c) | \`&lt;EXTERNAL&gt;::\_Jv\_RegisterClasses\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x13c058](0x13c058.c) | \`&lt;EXTERNAL&gt;::\_ITM\_registerTMCloneTable\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x13c060](0x13c060.c) | \`&lt;EXTERNAL&gt;::printf\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
